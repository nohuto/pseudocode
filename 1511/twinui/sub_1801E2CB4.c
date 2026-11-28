/*
 * XREFs of sub_1801E2CB4 @ 0x1801E2CB4
 * Callers:
 *     sub_1801E2B78 @ 0x1801E2B78 (sub_1801E2B78.c)
 *     sub_1801E2C00 @ 0x1801E2C00 (sub_1801E2C00.c)
 *     sub_1803DB8F8 @ 0x1803DB8F8 (sub_1803DB8F8.c)
 *     sub_1803DBBB4 @ 0x1803DBBB4 (sub_1803DBBB4.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 */

_QWORD *__fastcall sub_1801E2CB4(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  volatile signed __int32 *v5; // rdx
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
  v5 = (volatile signed __int32 *)a1[1];
  a1[1] = v3;
  *a1 = v4;
  if ( v5 )
    sub_18011F294(v5);
  return a1;
}
