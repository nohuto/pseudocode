/*
 * XREFs of ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802D68A0
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1802D6580 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1802D6A08 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180156BE8 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?SetIgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1802D4964 (-SetIgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1802D5ECC (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x1802D6D34 (-_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_IsAllowedFallbackUriScheme@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1802D7B34 (-_IsAllowedFallbackUriScheme@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1802D89AC (-_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1802D8CDC (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBGPEAW4AssocStatus@12@@Z @ 0x1802D9990 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBGPEAW4Ass.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  int Lpcwstr; // ebx
  int v5; // eax
  HSTRING v7[2]; // [rsp+30h] [rbp-10h] BYREF
  int v8; // [rsp+68h] [rbp+28h] BYREF
  struct IShellItem *v9; // [rsp+70h] [rbp+30h] BYREF
  LPCWCH lpString1; // [rsp+78h] [rbp+38h] BYREF

  v7[1] = (HSTRING)-2LL;
  v7[0] = 0LL;
  Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 136LL))(
              a2,
              v7);
  if ( Lpcwstr >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(v7, &lpString1);
    if ( Lpcwstr >= 0 )
    {
      if ( !CBrokeredLauncher::CLaunchHelper::_IsAllowedFallbackUriScheme(lpString1) )
      {
        Lpcwstr = -2147024809;
        OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0x2CEFu);
      }
      if ( Lpcwstr >= 0 )
      {
        Lpcwstr = CBrokeredLauncher::CLaunchHelper::SetIgnoreAppUriHandlers(this);
        if ( Lpcwstr >= 0 )
        {
          v9 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
          Lpcwstr = CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(
                      this,
                      a2,
                      (const unsigned __int16 *)lpString1,
                      &v9);
          if ( Lpcwstr >= 0 )
          {
            Lpcwstr = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
                        this,
                        0,
                        v9,
                        (const unsigned __int16 *)lpString1,
                        (enum CBrokeredLauncher::CLaunchHelper::AssocStatus *)&v8);
            if ( Lpcwstr >= 0 )
            {
              if ( *((_BYTE *)this + 58) )
              {
                v5 = CBrokeredLauncher::CLaunchHelper::_LaunchPicker(this, 0, v9);
              }
              else if ( *((_BYTE *)this + 59) && v8 == 1 )
              {
                v5 = CBrokeredLauncher::CLaunchHelper::_LaunchWithWarning(this, 0, v9);
              }
              else
              {
                v5 = CBrokeredLauncher::CLaunchHelper::_ExecuteItem(this, v9);
              }
              Lpcwstr = v5;
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
        }
      }
    }
  }
  Windows::Internal::String::~String(v7);
  return (unsigned int)Lpcwstr;
}
