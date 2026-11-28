/*
 * XREFs of ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x1802FCB74
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1K@Z @ 0x1802FCE34 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180270D54 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z @ 0x1802FB2B4 (--$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z.c)
 *     ?GetManifestedExecutable@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1802FC764 (-GetManifestedExecutable@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?GetPackagePath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1802FCA54 (-GetPackagePath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 */

// Hidden C++ exception states: #wind=4
HSTRING *__fastcall ApplicationIdentityInfo::GetProcessPath(__int64 a1, HSTRING *a2, HSTRING a3)
{
  const WCHAR *StringRawBuffer; // rdi
  HRESULT v6; // eax
  HSTRING v7; // rbx
  HSTRING *ManifestedExecutable; // rdi
  const WCHAR *v9; // rax
  HRESULT v10; // eax
  HRESULT v11; // eax
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  int v14; // [rsp+28h] [rbp-D8h]
  HSTRING v15; // [rsp+30h] [rbp-D0h]
  HSTRING v16[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v16[1] = (HSTRING)-2LL;
  StringRawBuffer = (const WCHAR *)a3;
  v16[2] = (HSTRING)a2;
  string = a3;
  *a2 = 0LL;
  v14 = 1;
  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
  {
    v6 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
           a2,
           (const WCHAR **)&string);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7B,
        (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)(unsigned int)v6);
      __debugbreak();
    }
  }
  else
  {
    ApplicationIdentityInfo::GetPackagePath(a1, v16);
    v7 = 0LL;
    v15 = 0LL;
    if ( !StringRawBuffer )
    {
      ManifestedExecutable = (HSTRING *)ApplicationIdentityInfo::GetManifestedExecutable(a1, &string);
      WindowsDeleteString(0LL);
      v15 = 0LL;
      v15 = *ManifestedExecutable;
      v7 = v15;
      *ManifestedExecutable = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(v7, 0LL);
    }
    memset_0(pszPathOut, 0, 0x208uLL);
    v9 = WindowsGetStringRawBuffer(v16[0], 0LL);
    v10 = PathCchCombine(pszPathOut, 0x104uLL, v9, StringRawBuffer);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x8E,
        (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)(unsigned int)v10);
      __debugbreak();
    }
    v11 = Microsoft::WRL::Wrappers::HString::Set<260>(a2, pszPathOut);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x8F,
        (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)(unsigned int)v11);
    WindowsDeleteString(v7);
    v15 = 0LL;
    WindowsDeleteString(v16[0]);
    v16[0] = 0LL;
  }
  return a2;
}
