/*
 * XREFs of ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x1802B657C
 * Callers:
 *     ?ReportCanceled@CAddAppointmentOperation@@UEAAJXZ @ 0x1802B4DF0 (-ReportCanceled@CAddAppointmentOperation@@UEAAJXZ.c)
 *     ?ReportCanceled@CReplaceAppointmentOperation@@UEAAJXZ @ 0x1802B4E90 (-ReportCanceled@CReplaceAppointmentOperation@@UEAAJXZ.c)
 *     ?ReportCompleted@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1802B4EE0 (-ReportCompleted@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1802B4FD0 (-ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportError@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1802B5070 (-ReportError@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportError@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1802B5170 (-ReportError@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x1802B1840 (-CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z @ 0x1802B57E8 (-SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CReplaceAppointmentOperation::_CompleteAction(CReplaceAppointmentOperation *this)
{
  CAppointmentHostedWindowActivationInfo *v1; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v4; // ebx

  v1 = (CAppointmentHostedWindowActivationInfo *)*((_QWORD *)this + 8);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
  v4 = CAppointmentHostedWindowActivationInfo::SetAddOperationResult(v1, StringRawBuffer);
  if ( v4 == -2147418113 )
    OriginateErrorWithResourceString(0x8000FFFF, 0LL, 0x2BC7u);
  if ( v4 >= 0 )
    return (unsigned int)Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(*((Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl **)this + 8));
  return (unsigned int)v4;
}
