/*
 * XREFs of ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18019F564
 * Callers:
 *     _lambda_a98d849a974e878ad8b9eed2b7837d35_::operator() @ 0x18019D0E8 (_lambda_a98d849a974e878ad8b9eed2b7837d35_--operator().c)
 *     ?OnThemePackageInstalled@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x18019FB30 (-OnThemePackageInstalled@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VThemeExt.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180055F44 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180075F8C (-GetInitResultWait@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataMode.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18028D060 (-FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU-$IVectorView@PEAVAppExtension@StateRepository@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::InstallNewAppxThemes(
        SystemSettings::Personalization::ThemeHelper *this)
{
  int InitResultWait; // ebx
  __int64 v3; // rdx
  __int64 *v5; // rax
  __int64 *v6; // rbx
  unsigned int LastError; // edi
  __int64 v8; // rsi
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v12; // [rsp+50h] [rbp+18h]

  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::GetInitResultWait((__int64)this);
  if ( InitResultWait < 0 )
  {
    v3 = 778LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)InitResultWait);
    return (unsigned int)InitResultWait;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 105);
  InitResultWait = ThemeAppModelWrapper::FindAllThemes((char *)this + 752, (char *)this + 840);
  if ( InitResultWait < 0 )
  {
    v3 = 779LL;
    goto LABEL_3;
  }
  v5 = (__int64 *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
    *v5 = 0LL;
  else
    v6 = 0LL;
  v12 = v6;
  if ( v6 )
  {
    v8 = *((_QWORD *)this + 23);
    if ( *v6 != v8 )
    {
      v11 = *((_QWORD *)this + 23);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
      v11 = *v6;
      *v6 = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    v6[1] = *((_QWORD *)this + 25);
    if ( SHCreateThread(SystemSettings::Personalization::STAThreadProc, v6, 0x4000u, 0LL) )
    {
      v6 = 0LL;
      v12 = 0LL;
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x312,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                    v9);
    }
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    operator delete(v6);
  }
  return LastError;
}
