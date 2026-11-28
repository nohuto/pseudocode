/*
 * XREFs of ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802D21F0
 * Callers:
 *     _lambda_07ac66bd377c69e90a45571538176664_::operator() @ 0x1802CB820 (_lambda_07ac66bd377c69e90a45571538176664_--operator().c)
 *     _lambda_3db657fc9bb01e9bd159befc540be7c5_::operator() @ 0x1802CBB00 (_lambda_3db657fc9bb01e9bd159befc540be7c5_--operator().c)
 *     _lambda_3fcdb09b0b15e9cfca21106f90baa820_::operator() @ 0x1802CBEC0 (_lambda_3fcdb09b0b15e9cfca21106f90baa820_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180156BE8 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1802D5ECC (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1802D6A08 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1802D7274 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x1802D93BC (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::LaunchUri(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  int Properties; // ebx
  HSTRING v6[3]; // [rsp+20h] [rbp-18h] BYREF
  struct IShellItem *v7; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int16 *v8; // [rsp+58h] [rbp+20h] BYREF

  v6[1] = (HSTRING)-2LL;
  Properties = CBrokeredLauncher::CLaunchHelper::_GetProperties(this);
  if ( Properties >= 0 )
  {
    v6[0] = 0LL;
    Properties = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 136LL))(
                   a2,
                   v6);
    if ( Properties >= 0 )
    {
      Properties = Windows::Internal::String::GetLpcwstr(v6, (PCWSTR *)&v8);
      if ( Properties >= 0 )
      {
        *((_DWORD *)this + 16) = 0;
        v7 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
        Properties = CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(this, a2, v8, &v7);
        if ( Properties < 0
          || (Properties = CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(this, 0, v7, v8), Properties < 0) )
        {
          if ( !*((_DWORD *)this + 16) )
            *((_DWORD *)this + 16) = 6;
        }
        CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 0, v8, Properties);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
      }
    }
    Windows::Internal::String::~String(v6);
  }
  return (unsigned int)Properties;
}
