/*
 * XREFs of ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1800A68B0
 * Callers:
 *     ?HashAssociationForVersion@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@KPEAPEAG@Z @ 0x1800A6758 (-HashAssociationForVersion@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@KPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801053A4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall ConcatenateFileTime(const SYSTEMTIME *a1, __int64 a2)
{
  const char *v3; // r9
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  DWORD dwLowDateTime; // [rsp+20h] [rbp-58h]
  _FILETIME FileTime; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 v10[20]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( SystemTimeToFileTime(a1, &FileTime) )
  {
    dwLowDateTime = FileTime.dwLowDateTime;
    v4 = StringCchPrintfW(v10, 0x11uLL, L"%08x%08x", FileTime.dwHighDateTime, dwLowDateTime);
    v5 = v4;
    if ( v4 < 0 )
    {
      v7 = 563LL;
    }
    else
    {
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a2, v10);
      v5 = v4;
      if ( v4 >= 0 )
        return v5;
      v7 = 564LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"internal\\shell\\private\\inc\\userchoicehelpers.h",
      (const char *)(unsigned int)v4);
    return v5;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x230,
           (unsigned int)"internal\\shell\\private\\inc\\userchoicehelpers.h",
           v3);
}
