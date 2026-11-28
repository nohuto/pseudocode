/*
 * XREFs of ?ParseFromUri@ParsedAppLaunchUri@@SA?AV1@PEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1803017FC
 * Callers:
 *     ?ParseAppLaunchUriFromString@@YA?AVParsedAppLaunchUri@@PEBG@Z @ 0x18030166C (-ParseAppLaunchUriFromString@@YA-AVParsedAppLaunchUri@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1802C2DF8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1802FEF88 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180301210 (--$GetActivationFactory@V-$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Founda.c)
 *     ?UnescapeString@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUriEscapeStatics@Foundation@Windows@@PEBG@Z @ 0x180301C34 (-UnescapeString@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAUIUriEscap.c)
 *     ?ValidateScheme@@YAXPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180301D6C (-ValidateScheme@@YAXPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
_QWORD *__fastcall ParsedAppLaunchUri::ParseFromUri(_QWORD *a1, struct Windows::Foundation::IUriRuntimeClass *a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  PCWSTR StringRawBuffer; // rax
  _QWORD *v9; // rax
  const WCHAR *v10; // rcx
  unsigned __int32 v11; // eax
  PCWSTR v12; // rax
  _QWORD *v13; // rax
  PCWSTR v14; // rax
  _QWORD *v15; // rax
  HSTRING v17; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING v19; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h] BYREF
  int v21; // [rsp+58h] [rbp-B0h]
  UINT32 packageRelativeApplicationIdLength; // [rsp+5Ch] [rbp-ACh] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h]
  _QWORD *v25; // [rsp+78h] [rbp-90h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-80h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-68h]
  WCHAR packageFamilyName[72]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+138h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v24 = -2LL;
  v25 = a1;
  v21 = 0;
  ValidateScheme(a2);
  v20 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics>>(
         v27,
         &v20);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)(unsigned int)v4);
  v27 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 88LL))(
         a2,
         &string);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  if ( !string )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  WindowsDeleteString(0LL);
  v17 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 104LL))(
         a2,
         &v17);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  if ( !v17 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v19 = 0LL;
  WindowsDeleteString(0LL);
  v19 = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 112LL))(
         a2,
         &v19);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x41,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  a1[7] = 7LL;
  a1[6] = 0LL;
  *((_WORD *)a1 + 16) = 0;
  a1[11] = 7LL;
  a1[10] = 0LL;
  *((_WORD *)a1 + 32) = 0;
  v21 = 1;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v9 = (_QWORD *)UnescapeString(&hstringHeader, v20, StringRawBuffer);
  std::wstring::assign(a1, v9);
  std::wstring::_Tidy(&hstringHeader, 1, 0LL);
  memset_0(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength[0] = 65;
  memset_0(packageRelativeApplicationId, 0, 0x84uLL);
  packageRelativeApplicationIdLength = 66;
  if ( a1[3] < 8uLL )
    v10 = (const WCHAR *)a1;
  else
    v10 = (const WCHAR *)*a1;
  v11 = ParseApplicationUserModelId(
          v10,
          packageFamilyNameLength,
          packageFamilyName,
          &packageRelativeApplicationIdLength,
          packageRelativeApplicationId);
  if ( v11 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      81LL,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)v11);
    __debugbreak();
  }
  if ( v17 )
  {
    v12 = WindowsGetStringRawBuffer(v17, 0LL);
    v13 = (_QWORD *)UnescapeString(&hstringHeader, v20, v12 + 1);
    std::wstring::assign(a1 + 4, v13);
    std::wstring::_Tidy(&hstringHeader, 1, 0LL);
  }
  if ( v19 )
  {
    v14 = WindowsGetStringRawBuffer(v19, 0LL);
    v15 = (_QWORD *)UnescapeString(&hstringHeader, v20, v14 + 1);
    std::wstring::assign(a1 + 8, v15);
    std::wstring::_Tidy(&hstringHeader, 1, 0LL);
  }
  WindowsDeleteString(v19);
  v19 = 0LL;
  WindowsDeleteString(v17);
  v17 = 0LL;
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return a1;
}
