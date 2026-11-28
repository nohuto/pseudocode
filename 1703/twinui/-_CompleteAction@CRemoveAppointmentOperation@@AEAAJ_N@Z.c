/*
 * XREFs of ?_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z @ 0x1801AF8B0
 * Callers:
 *     ?ReportCanceled@CRemoveAppointmentOperation@@UEAAJXZ @ 0x1801AE270 (-ReportCanceled@CRemoveAppointmentOperation@@UEAAJXZ.c)
 *     ?ReportCompleted@CRemoveAppointmentOperation@@UEAAJXZ @ 0x1801AE3A0 (-ReportCompleted@CRemoveAppointmentOperation@@UEAAJXZ.c)
 *     ?ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1801AE500 (-ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x1801AAFD4 (-CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801AD0A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::_CompleteAction(
        CRemoveAppointmentOperation *this,
        unsigned __int8 fRemoved)
{
  CAppointmentHostedWindowActivationInfo *ptr; // rcx
  CAppointmentHostedWindowActivationInfo::DeferralType deferralType; // edi
  unsigned int v5; // ebx

  ptr = this->_spAppointmentHostedWindowActivationInfo.ptr_;
  deferralType = ptr->_deferralType;
  v5 = deferralType != TraceLogging ? 0x8000FFFF : 0;
  if ( deferralType == TraceLogging )
    ptr->_pRemoveDeferral->_result->_value = fRemoved;
  else
    OriginateErrorWithResourceString(v5, 0LL, 0x2BC7u);
  if ( deferralType == TraceLogging )
    return (unsigned int)Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(this->_spAppointmentHostedWindowActivationInfo.ptr_);
  return v5;
}
