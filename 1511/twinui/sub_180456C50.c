/*
 * XREFs of sub_180456C50 @ 0x180456C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180459D50 @ 0x180459D50 (sub_180459D50.c)
 *     sub_18045C334 @ 0x18045C334 (sub_18045C334.c)
 */

__int64 __fastcall sub_180456C50(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx

  v1 = a1 - 40;
  v2 = sub_180459D50(a1 - 40);
  if ( v2 >= 0 )
    sub_18045C334(v1);
  return (unsigned int)v2;
}
