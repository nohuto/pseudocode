/*
 * XREFs of sub_180592430 @ 0x180592430
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_18013FA7C @ 0x18013FA7C (sub_18013FA7C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180571EA0 @ 0x180571EA0 (sub_180571EA0.c)
 *     sub_180571F54 @ 0x180571F54 (sub_180571F54.c)
 *     sub_180592C1C @ 0x180592C1C (sub_180592C1C.c)
 */

__int64 __fastcall sub_180592430(__int64 a1, BYTE *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  LPOLESTR lpsz; // [rsp+20h] [rbp-40h] BYREF
  HKEY v7; // [rsp+28h] [rbp-38h] BYREF
  IID rclsid; // [rsp+30h] [rbp-30h] BYREF
  GUID pguid; // [rsp+40h] [rbp-20h] BYREF

  v3 = CoCreateGuid(&pguid);
  if ( v3 >= 0 )
  {
    unknown_libname_1(&v7);
    rclsid = pguid;
    unknown_libname_1(&lpsz);
    v3 = StringFromCLSID(&rclsid, &lpsz);
    if ( v3 >= 0 )
      v3 = sub_180592C1C(v4, 2LL, lpsz, &v7);
    sub_1800E4E50((void **)&lpsz);
    if ( v3 >= 0 )
    {
      v3 = sub_180571F54(v7, 0LL, (const WCHAR *)L"PFN", a2);
      if ( v3 >= 0 )
      {
        v3 = sub_18013FA7C((__int64)v7, 0LL);
        if ( v3 >= 0 )
        {
          GetSystemTimeAsFileTime((LPFILETIME)&lpsz);
          v3 = sub_180571EA0(v7, 0LL, (const WCHAR *)L"Modified", (BYTE *)&lpsz);
        }
      }
    }
    sub_1800B1F58(&v7);
  }
  return (unsigned int)v3;
}
