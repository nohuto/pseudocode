/*
 * XREFs of _lambda_a98d849a974e878ad8b9eed2b7837d35_::operator() @ 0x18019D0E8
 * Callers:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801A19A8 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18019F564 (-InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18028FD48 (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a98d849a974e878ad8b9eed2b7837d35_::operator()(
        SystemSettings::Personalization::ThemeHelper **a1)
{
  SystemSettings::Personalization::ThemeHelper *v2; // rax
  __int64 v3; // rdx
  int v4; // edi
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+48h] [rbp+10h]

  v2 = *a1;
  if ( !*((_BYTE *)*a1 + 848) )
  {
    v9 = &v8;
    v8 = *((_QWORD *)v2 + 23);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
    v4 = ThemeAppModelWrapper::ValidateRegistry((char *)*a1 + 752, v3, &v8);
    if ( v4 < 0 )
    {
      v5 = 964LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    v4 = SystemSettings::Personalization::ThemeHelper::InstallNewAppxThemes(*a1);
    if ( v4 < 0 )
    {
      v5 = 965LL;
      goto LABEL_4;
    }
    *((_BYTE *)*a1 + 848) = 1;
  }
  return 0LL;
}
