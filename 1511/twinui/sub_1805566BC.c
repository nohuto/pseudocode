/*
 * XREFs of sub_1805566BC @ 0x1805566BC
 * Callers:
 *     sub_180557878 @ 0x180557878 (sub_180557878.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180556E08 @ 0x180556E08 (sub_180556E08.c)
 */

__int64 __fastcall sub_1805566BC(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ecx
  __int64 v3; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]

  sub_180556E08(a1, &v5);
  v1 = v5 - 0x4786B5871B3EA5DCLL;
  if ( v5 == 0x4786B5871B3EA5DCLL )
    v1 = v6 + 0x5151CD3CE242104CLL;
  v2 = 0;
  if ( !v1 )
    return 1;
  v3 = v5 - 0x464BDEFFA302545DLL;
  if ( v5 == 0x464BDEFFA302545DLL )
    v3 = v6 + 0x646C729B379E1755LL;
  if ( !v3 )
    return 1;
  return v2;
}
