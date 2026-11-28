/*
 * XREFs of ?GetPackagePath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1802FCA54
 * Callers:
 *     ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x1802FCB74 (-GetProcessPath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z @ 0x1802FB2B4 (--$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1802FEF88 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
HSTRING *__fastcall ApplicationIdentityInfo::GetPackagePath(__int64 a1, HSTRING *a2)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 PackagePathByFullName; // eax
  HRESULT v6; // eax
  UINT32 pathLength; // [rsp+20h] [rbp-248h] BYREF
  int v9; // [rsp+24h] [rbp-244h]
  __int64 v10; // [rsp+28h] [rbp-240h]
  HSTRING *v11; // [rsp+30h] [rbp-238h]
  WCHAR path[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v10 = -2LL;
  v11 = a2;
  v9 = 0;
  memset_0(path, 0, 0x208uLL);
  pathLength = 260;
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 96), 0LL);
  PackagePathByFullName = GetPackagePathByFullName(StringRawBuffer, &pathLength, path);
  if ( PackagePathByFullName )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x98,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)PackagePathByFullName,
      pathLength);
    __debugbreak();
  }
  *a2 = 0LL;
  v9 = 1;
  v6 = Microsoft::WRL::Wrappers::HString::Set<260>(a2, path);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9A,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  return a2;
}
