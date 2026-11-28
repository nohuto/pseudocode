/*
 * XREFs of sub_1800538EC @ 0x1800538EC
 * Callers:
 *     sub_180048E00 @ 0x180048E00 (sub_180048E00.c)
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 */

_QWORD *__fastcall sub_1800538EC(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  if ( &v7 == (__int128 *)a2 )
  {
    v3 = *((_QWORD *)&v7 + 1);
    v4 = v7;
  }
  else
  {
    v3 = a2[1];
    a2[1] = 0LL;
    v4 = *a2;
    *a2 = 0LL;
  }
  v5 = a1[1];
  a1[1] = v3;
  *a1 = v4;
  if ( v5 )
    sub_18011F294(v5, v5);
  return a1;
}
