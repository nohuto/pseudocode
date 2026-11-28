/*
 * XREFs of _anonymous_namespace_::PackageFullNameFromPackageFamilyName @ 0x1804BBCA4
 * Callers:
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x1804BAE28 (_anonymous_namespace_--EnsurePackageRegistered.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::PackageFullNameFromPackageFamilyName(const WCHAR *a1, _QWORD *a2)
{
  unsigned __int32 PackagesByPackageFamily; // eax
  __int64 v4; // r9
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax
  UINT32 count[2]; // [rsp+38h] [rbp-D0h] BYREF
  PWSTR packageFullNames; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B8h]
  __int64 v14; // [rsp+58h] [rbp-B0h]
  __int64 v15; // [rsp+60h] [rbp-A8h]
  WCHAR buffer[128]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v15 = -2LL;
  packageFullNames = 0LL;
  count[1] = 128;
  count[0] = 1;
  PackagesByPackageFamily = GetPackagesByPackageFamily(a1, count, &packageFullNames, &count[1], buffer);
  if ( PackagesByPackageFamily )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x50,
             (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
             (const char *)PackagesByPackageFamily);
  if ( count[0] == 1 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v12,
           (__int64)packageFullNames,
           0xFFFFFFFFFFFFFFFFuLL,
           v4);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = v12;
      v12 = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      *a2 = v9;
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x57,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v7);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    return v8;
  }
  else
  {
    v6 = count[0] != 0 ? 0xFFDCFEFF : 0;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(v6 - 2144927148));
    return v6 - 2144927148;
  }
}
