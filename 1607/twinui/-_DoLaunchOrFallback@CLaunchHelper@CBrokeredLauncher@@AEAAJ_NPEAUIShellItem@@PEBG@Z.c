/*
 * XREFs of ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1802D6A08
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802D21F0 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1802D60C4 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180156BE8 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMERSIVE_OPENWITH_FLAGS@@PEAUILauncherOptions@System@Windows@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAW4IMMERSIVE_OPENWITH_FLAGS@@$$QEAPEAUILauncherOptions@System@Windows@@@Z @ 0x1802C7914 (--$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMER_ea_1802C7914.c)
 *     ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1802D4C1C (-ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1802D6580 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802D68A0 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x1802D6D34 (-_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1802D6D9C (-_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUHSTRI.c)
 *     ?_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1802D76A0 (-_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1802D89AC (-_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1802D8B58 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1802D8CDC (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBGPEAW4AssocStatus@12@@Z @ 0x1802D9990 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBGPEAW4Ass.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(
        CBrokeredLauncher::CLaunchHelper *this,
        bool a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // rcx
  int Lpcwstr; // ebx
  unsigned __int16 *v10; // r14
  CBrokeredLauncher::CLaunchHelper *v11; // rcx
  int ProgIdForPackageFamilyName; // eax
  enum IMMERSIVE_OPENWITH_FLAGS *v13; // r8
  struct Windows::Foundation::IUriRuntimeClass *v14; // rdx
  int lpVtbl; // ebx
  int v16; // eax
  HSTRING v18; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  struct IUnknown *v20; // [rsp+40h] [rbp-30h] BYREF
  CPenWorkspaceExperienceManager *v21[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v22; // [rsp+58h] [rbp-18h] BYREF
  __int64 v23; // [rsp+60h] [rbp-10h]
  __int64 v24; // [rsp+68h] [rbp-8h]
  struct IShellItem v25; // [rsp+A0h] [rbp+30h] BYREF

  v21[1] = (CPenWorkspaceExperienceManager *)-2LL;
  string = 0LL;
  v8 = *((_QWORD *)this + 2);
  if ( v8 )
    Lpcwstr = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 136LL))(v8, &string);
  else
    Lpcwstr = 0;
  if ( Lpcwstr >= 0 )
  {
    if ( WindowsIsStringEmpty(string) )
    {
      v10 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      WindowsDeleteString(0LL);
      v18 = 0LL;
      if ( (int)CBrokeredLauncher::CLaunchHelper::_GetTargetPackageFamilyName(this, &v18) >= 0 && v18 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        v23 = -1LL;
        v24 = -1LL;
        ProgIdForPackageFamilyName = CBrokeredLauncher::CLaunchHelper::_FindProgIdForPackageFamilyName(
                                       v11,
                                       a3,
                                       v18,
                                       (enum CBrokeredLauncher::CLaunchHelper::AssocStatus *)&v25,
                                       &v22);
        v10 = v22;
      }
      else
      {
        ProgIdForPackageFamilyName = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
                                       this,
                                       a2,
                                       a3,
                                       a4,
                                       (enum CBrokeredLauncher::CLaunchHelper::AssocStatus *)&v25);
      }
      Lpcwstr = ProgIdForPackageFamilyName;
      if ( ProgIdForPackageFamilyName < 0 )
        goto LABEL_29;
      v14 = (struct Windows::Foundation::IUriRuntimeClass *)*((_QWORD *)this + 6);
      lpVtbl = (int)v25.lpVtbl;
      if ( !v14 || LODWORD(v25.lpVtbl) )
      {
        if ( v10 && *v10 )
        {
          v16 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                  this,
                  a3,
                  *((struct IUnknown **)this + 2),
                  0LL,
                  v10,
                  a4);
        }
        else
        {
          if ( LODWORD(v25.lpVtbl) == 1 && EdpHelpers::ShouldUseOpenWithForEdpItem(a3, &v25, v13) )
          {
            v20 = 0LL;
            v21[0] = *((CPenWorkspaceExperienceManager **)this + 2);
            Lpcwstr = Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *>(
                        (__int64 *)&v20,
                        (int *)&v25,
                        v21);
            if ( Lpcwstr >= 0 )
              Lpcwstr = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                          this,
                          a3,
                          v20,
                          0LL,
                          L"Unknown",
                          a4);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
            goto LABEL_29;
          }
          if ( *((_BYTE *)this + 58) )
          {
            v16 = CBrokeredLauncher::CLaunchHelper::_LaunchPicker(this, a2, a3);
          }
          else if ( *((_BYTE *)this + 59) && lpVtbl == 1 )
          {
            v16 = CBrokeredLauncher::CLaunchHelper::_LaunchWithWarning(this, a2, a3);
          }
          else
          {
            v16 = CBrokeredLauncher::CLaunchHelper::_ExecuteItem(this, a3);
          }
        }
      }
      else
      {
        v16 = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(this, v14);
      }
      Lpcwstr = v16;
LABEL_29:
      WindowsDeleteString(v18);
      v18 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      goto LABEL_32;
    }
    Lpcwstr = Windows::Internal::String::GetLpcwstr(&string, (PCWSTR *)&v25);
    if ( Lpcwstr >= 0 )
      Lpcwstr = CBrokeredLauncher::CLaunchHelper::_DoDirectInvokeLaunch(
                  (IUnknown **)this,
                  a3,
                  (const unsigned __int16 *)v25.lpVtbl);
  }
LABEL_32:
  Windows::Internal::String::~String(&string);
  return (unsigned int)Lpcwstr;
}
