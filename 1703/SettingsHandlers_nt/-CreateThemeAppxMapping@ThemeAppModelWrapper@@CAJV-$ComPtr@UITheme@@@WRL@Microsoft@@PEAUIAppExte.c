/*
 * XREFs of ?CreateThemeAppxMapping@ThemeAppModelWrapper@@CAJV?$ComPtr@UITheme@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18028CDAC
 * Callers:
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18028E688 (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18005AB18 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006B218 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18010B65C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ThemeAppModelWrapper::CreateThemeAppxMapping(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rax
  unsigned __int32 Key; // ebx
  const char *v11; // r9
  __int64 v12; // rdx
  const WCHAR *StringRawBuffer; // rax
  const BYTE *v14; // rsi
  const WCHAR *v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rcx
  DWORD v18; // ecx
  DWORD v19; // ebx
  unsigned __int32 v20; // eax
  unsigned __int32 v21; // eax
  HKEY *v23[2]; // [rsp+58h] [rbp-20h] BYREF
  char v24; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]
  HSTRING string; // [rsp+B8h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+C0h] [rbp+48h] BYREF
  HKEY hKey; // [rsp+C8h] [rbp+50h] BYREF

  if ( a2 )
  {
    if ( !*a1 )
    {
      v4 = 655LL;
      goto LABEL_5;
    }
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 144LL))(a2, &string);
    v5 = v6;
    if ( v6 >= 0 )
    {
      pv = 0LL;
      v7 = *a1;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v7 + 24LL))(v7, &pv);
      v5 = v8;
      if ( v8 >= 0 )
      {
        hKey = 0LL;
        v9 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
               (__int64)v23,
               (__int64)&hKey);
        Key = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\ThemeAppxMapping",
                0,
                0LL,
                0,
                0xF003Fu,
                0LL,
                (PHKEY)(v9 + 8),
                0LL);
        if ( v24 )
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
            v23[0],
            (HKEY)v23[1]);
        if ( Key )
        {
          v11 = (const char *)Key;
          v12 = 664LL;
        }
        else
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v14 = (const BYTE *)StringRawBuffer;
          v15 = (const WCHAR *)pv;
          v16 = -1LL;
          v17 = -1LL;
          do
            ++v17;
          while ( *((_WORD *)pv + v17) );
          v18 = 2 * v17;
          do
            ++v16;
          while ( StringRawBuffer[v16] );
          v19 = 2 * v16;
          v20 = RegSetValueExW(hKey, StringRawBuffer, 0, 1u, (const BYTE *)pv, v18);
          if ( v20 )
          {
            v11 = (const char *)v20;
            v12 = 672LL;
          }
          else
          {
            v21 = RegSetValueExW(hKey, v15, 0, 1u, v14, v19);
            if ( !v21 )
            {
              if ( hKey )
                RegCloseKey(hKey);
              if ( pv )
                CoTaskMemFree(pv);
              WindowsDeleteString(string);
              v5 = 0;
              goto LABEL_32;
            }
            v11 = (const char *)v21;
            v12 = 673LL;
          }
        }
        v5 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v12,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               v11);
        if ( hKey )
          RegCloseKey(hKey);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x295,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)v8);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x292,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v6);
    }
    WindowsDeleteString(string);
LABEL_32:
    string = 0LL;
    goto LABEL_33;
  }
  v4 = 654LL;
LABEL_5:
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)0x80070057LL);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return v5;
}
