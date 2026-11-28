/*
 * XREFs of ?_CompleteAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ @ 0x1801AF97C
 * Callers:
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x1801AD070 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::_CompleteAddOperationDeferral(
        CAppointmentHostedWindowActivationInfo *this)
{
  CAppointmentHostedWindowActivationInfo::DeferralType deferralType; // edx
  unsigned int v3; // esi
  Microsoft::WRL::ComPtr<ITaskService> *pAddDeferral; // rbx
  Microsoft::WRL::ComPtr<ITaskService> *v5; // rbx

  deferralType = this->_deferralType;
  v3 = deferralType != Telemetry ? 0x8000FFFF : 0;
  if ( deferralType == Telemetry )
  {
    pAddDeferral = (Microsoft::WRL::ComPtr<ITaskService> *)this->_pAddDeferral;
    pAddDeferral[1].ptr_->GetTypeInfoCount(pAddDeferral[1].ptr_, (unsigned int *)v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(pAddDeferral + 1);
    v5 = (Microsoft::WRL::ComPtr<ITaskService> *)this->_pAddDeferral;
    if ( v5 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5 + 1);
      operator delete(v5);
    }
    this->_pAddDeferral = 0LL;
    this->_deferralType = None;
  }
  return v3;
}
