/*
 * XREFs of sub_180049F9C @ 0x180049F9C
 * Callers:
 *     sub_180054670 @ 0x180054670 (sub_180054670.c)
 *     sub_18043C770 @ 0x18043C770 (sub_18043C770.c)
 * Callees:
 *     sub_180049FE4 @ 0x180049FE4 (sub_180049FE4.c)
 */

__int64 __fastcall sub_180049F9C(_QWORD *a1)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  sub_180049FE4(&v4);
  if ( v4 )
    *a1 = v4 + 16;
  else
    return (unsigned int)-2147024882;
  return v2;
}
