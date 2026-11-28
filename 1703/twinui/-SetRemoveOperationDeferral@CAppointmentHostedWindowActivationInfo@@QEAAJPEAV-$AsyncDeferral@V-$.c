/*
 * XREFs of ?SetRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV?$AsyncDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801AEC64
 * Callers:
 *     _lambda_0b3c22d4557baadd561146870ec5a239_::operator() @ 0x1801A9BEC (_lambda_0b3c22d4557baadd561146870ec5a239_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetRemoveOperationDeferral(
        CAppointmentHostedWindowActivationInfo *this,
        Windows::Internal::AsyncDeferral<Windows::Internal::CBasicResult<unsigned char,0> > *pDeferral)
{
  __int64 result; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v5; // rax
  Windows::Internal::AsyncDeferral<Windows::Internal::CBasicResult<unsigned char,0> > *v6; // rbx

  result = this->_deferralType != None ? 0x8000FFFF : 0;
  if ( this->_deferralType == None )
  {
    this->_deferralType = TraceLogging;
    v5 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)operator new(0x10uLL, &std::nothrow);
    v6 = (Windows::Internal::AsyncDeferral<Windows::Internal::CBasicResult<unsigned char,0> > *)v5;
    if ( v5 )
    {
      v5->ptr_ = (IAppLayoutItem *)pDeferral->_result;
      v5[1].ptr_ = (IAppLayoutItem *)pDeferral->_spDeferral.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v5 + 1);
    }
    else
    {
      v6 = 0LL;
    }
    this->_pRemoveDeferral = v6;
    return v6 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
