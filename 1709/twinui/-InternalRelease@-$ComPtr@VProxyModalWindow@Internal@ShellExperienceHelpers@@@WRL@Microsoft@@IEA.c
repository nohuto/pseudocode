/*
 * XREFs of ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1802D8E68
 * Callers:
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1@Z @ 0x1802D3640 (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAP.c)
 *     ??1?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x1802D5324 (--1-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_a72e40c3b62a9566694cdca9c19318e7_::operator() @ 0x1802D5E8C (_lambda_a72e40c3b62a9566694cdca9c19318e7_--operator().c)
 *     ??_EProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAPEAXI@Z @ 0x1802D6990 (--_EProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAPEAXI@Z.c)
 *     ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0@Z @ 0x1802DAB70 (-RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0@Z.c)
 *     ?s_WndProcBase@?$CWRLImpWndProc@VProxyModalWindow@Internal@ShellExperienceHelpers@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1802E1D40 (-s_WndProcBase@-$CWRLImpWndProc@VProxyModalWindow@Internal@ShellExperienceHelpers@@@@KA_JPEAUHWN.c)
 *     ?v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802E1EF0 (-v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(
        Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow> *this)
{
  ShellExperienceHelpers::Internal::ProxyModalWindow *ptr; // rdx
  __int64 result; // rax

  ptr = this->ptr_;
  result = 0LL;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return ((__int64 (__fastcall *)(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase> *))ptr->Release)(&ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>);
  }
  return result;
}
