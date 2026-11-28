/*
 * XREFs of ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x18028F964
 * Callers:
 *     ?UninstallTheme@ThemeAppModelWrapper@@QEAAJV?$ComPtr@UITheme@@@WRL@Microsoft@@V?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@34@PEBG@Z @ 0x18028FBC4 (-UninstallTheme@ThemeAppModelWrapper@@QEAAJV-$ComPtr@UITheme@@@WRL@Microsoft@@V-$ComPtr@U-$IVect.c)
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18028FD48 (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x18028C89C (-CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z.c)
 *     ?GetExtensionPackageFullName@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18028D700 (-GetExtensionPackageFullName@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal.c)
 *     ?RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z @ 0x18028F70C (-RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 ThemeAppModelWrapper::UninstallTheme(HSTRING a1, const WCHAR *a2, __int64 *a3, ...)
{
  int v5; // eax
  ThemeAppModelWrapper *v6; // rcx
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // edi
  int v11; // eax
  const WCHAR *StringRawBuffer; // rax
  int ExtensionPackageFullName; // eax
  int v14; // eax
  const unsigned __int16 *v15; // rdx
  __int64 v16; // rdx
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  struct Windows::Internal::StateRepository::IAppExtension *v19[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  HSTRING v21; // [rsp+80h] [rbp+30h] BYREF
  __int64 *v22; // [rsp+90h] [rbp+40h]
  __int64 v23; // [rsp+98h] [rbp+48h] BYREF
  va_list va; // [rsp+98h] [rbp+48h]
  va_list va1; // [rsp+A0h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v23 = va_arg(va1, _QWORD);
  v22 = a3;
  v21 = a1;
  v19[1] = (struct Windows::Internal::StateRepository::IAppExtension *)-2LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*a3 + 56LL))(*a3, (__int64 *)va);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x13F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_23;
  }
  v21 = 0LL;
  v8 = 0;
  if ( !(_DWORD)v23 )
    goto LABEL_16;
  while ( 1 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::StateRepository::IAppExtension **))(*(_QWORD *)*a3 + 48LL))(
           *a3,
           v8,
           v19);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x144,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_14;
    }
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v11 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *))(*(_QWORD *)v19[0] + 144LL))(
            v19[0],
            &string);
    v10 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x146,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v11);
      WindowsDeleteString(string);
      string = 0LL;
LABEL_14:
      WindowsDeleteString(v21);
      v7 = v10;
      goto LABEL_22;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, a2, -1, 0) == 2 )
      break;
    WindowsDeleteString(string);
    string = 0LL;
    if ( ++v8 >= (unsigned int)v23 )
      goto LABEL_16;
  }
  WindowsDeleteString(v21);
  v21 = 0LL;
  ExtensionPackageFullName = ThemeAppModelWrapper::GetExtensionPackageFullName(v19[0], &v21);
  v7 = ExtensionPackageFullName;
  if ( ExtensionPackageFullName < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x149,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ExtensionPackageFullName);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_11;
  }
  WindowsDeleteString(string);
  string = 0LL;
LABEL_16:
  v14 = ThemeAppModelWrapper::RequestRemovePackage(v6, v21);
  v7 = v14;
  if ( v14 >= 0 )
  {
    v14 = ThemeAppModelWrapper::CleanupOnAppPackageUninstall(a2, v15);
    v7 = v14;
    if ( v14 < 0 )
    {
      v16 = 335LL;
      goto LABEL_18;
    }
    WindowsDeleteString(v21);
    v7 = 0;
  }
  else
  {
    v16 = 334LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v14);
LABEL_11:
    WindowsDeleteString(v21);
  }
LABEL_22:
  v21 = 0LL;
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return v7;
}
