/*
 * XREFs of ?RuntimeClassInitialize@ThemeExtensionPackageEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x1802409DC
 * Callers:
 *     ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVThemeExtensionPackageEventArgs@@$$QEAPEAUHSTRING__@@1@Z @ 0x18023B87C (--$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Micro.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180092F78 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall ThemeExtensionPackageEventArgs::RuntimeClassInitialize(HSTRING *this, HSTRING a2, HSTRING a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v8; // [rsp+38h] [rbp+10h] BYREF
  HSTRING v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  v4 = Microsoft::WRL::Wrappers::HString::Set(this + 9, &v8);
  if ( v4 < 0 )
  {
    v5 = 12LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeextensionpackageeventargs.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = Microsoft::WRL::Wrappers::HString::Set(this + 10, &v9);
  if ( v4 < 0 )
  {
    v5 = 13LL;
    goto LABEL_3;
  }
  return 0LL;
}
