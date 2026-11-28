/*
 * XREFs of sub_180423EE0 @ 0x180423EE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180413B14 @ 0x180413B14 (sub_180413B14.c)
 */

__int64 __fastcall sub_180423EE0(__int64 a1, HSTRING a2, _DWORD *a3)
{
  const WCHAR **v4; // rbx
  HSTRING v6; // [rsp+20h] [rbp-58h] BYREF
  HSTRING v7[4]; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 4;
  v6 = a2;
  v4 = (const WCHAR **)&unk_1806C9530;
  while ( 1 )
  {
    sub_1800B37D4((__int64)v7, v4[1]);
    if ( !(unsigned int)sub_180413B14(v7, &v6) )
      break;
    v4 += 2;
    if ( (__int64)v4 >= (__int64)&xmmword_1806C9570 )
      return 0LL;
  }
  *a3 = *(_DWORD *)v4;
  return 0LL;
}
