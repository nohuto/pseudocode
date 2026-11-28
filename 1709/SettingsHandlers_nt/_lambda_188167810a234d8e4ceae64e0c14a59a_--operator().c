/*
 * XREFs of _lambda_188167810a234d8e4ceae64e0c14a59a_::operator() @ 0x180172D68
 * Callers:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180177500 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18002AEDC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801750A4 (-InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18023F57C (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall lambda_188167810a234d8e4ceae64e0c14a59a_::operator()(
        SystemSettings::Personalization::ThemeHelper **a1)
{
  __int64 v2; // rdx
  int v3; // edi
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)*a1 + 848) )
  {
    v7 = *((_QWORD *)*a1 + 23);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
    v3 = ThemeAppModelWrapper::ValidateRegistry((char *)*a1 + 752, v2, &v7);
    if ( v3 < 0 )
    {
      v4 = 969LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
    v3 = SystemSettings::Personalization::ThemeHelper::InstallNewAppxThemes(*a1);
    if ( v3 < 0 )
    {
      v4 = 970LL;
      goto LABEL_4;
    }
    *((_BYTE *)*a1 + 848) = 1;
  }
  return 0LL;
}
