/*
 * XREFs of sub_180571ED4 @ 0x180571ED4
 * Callers:
 *     sub_180487828 @ 0x180487828 (sub_180487828.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180571F54 @ 0x180571F54 (sub_180571F54.c)
 */

__int64 __fastcall sub_180571ED4(__int64 a1, __int64 a2, __int64 a3, GUID *a4)
{
  GUID rguid; // [rsp+20h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+30h] [rbp-68h] BYREF

  rguid = *a4;
  if ( StringFromGUID2(&rguid, sz, 39) )
    return sub_180571F54(a1, 0LL, L"UniqueId", sz);
  else
    return 2147500037LL;
}
