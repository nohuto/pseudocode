/*
 * XREFs of sub_1803E464C @ 0x1803E464C
 * Callers:
 *     sub_1803E4790 @ 0x1803E4790 (sub_1803E4790.c)
 * Callees:
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_1803E4544 @ 0x1803E4544 (sub_1803E4544.c)
 */

unsigned __int64 __fastcall sub_1803E464C(__int64 *a1)
{
  __int64 v1; // r8
  unsigned __int64 result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (unsigned __int64)((unsigned __int128)((a1[2] - v1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  if ( !((a1[2] - v1) / 24) )
  {
    v3 = (v1 - *a1) / 24;
    if ( v3 == 0xAAAAAAAAAAAAAAALL )
      sub_18014B608("vector<T> too long");
    v4 = v3 + 1;
    v5 = (a1[2] - *a1) / 24;
    if ( 0xAAAAAAAAAAAAAAALL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return sub_1803E4544(a1, v6);
  }
  return result;
}
