/*
 * XREFs of ?SetAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV?$AsyncDeferral@VCHSTRINGResult@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801AEB28
 * Callers:
 *     _lambda_03b3fdfd46fdb5f4f65f1948e2841a48_::operator() @ 0x1801A9934 (_lambda_03b3fdfd46fdb5f4f65f1948e2841a48_--operator().c)
 *     _lambda_6d61553ad5aa0eb2119b567b3f9233af_::operator() @ 0x1801A9D90 (_lambda_6d61553ad5aa0eb2119b567b3f9233af_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetAddOperationDeferral(
        CAppointmentHostedWindowActivationInfo *this,
        Windows::Internal::AsyncDeferral<Windows::Internal::CHSTRINGResult> *pDeferral)
{
  __int64 result; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v5; // rax
  Windows::Internal::AsyncDeferral<Windows::Internal::CHSTRINGResult> *v6; // rbx

  result = this->_deferralType != None ? 0x8000FFFF : 0;
  if ( this->_deferralType == None )
  {
    this->_deferralType = Telemetry;
    v5 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)operator new(0x10uLL, &std::nothrow);
    v6 = (Windows::Internal::AsyncDeferral<Windows::Internal::CHSTRINGResult> *)v5;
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
    this->_pAddDeferral = v6;
    return v6 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
