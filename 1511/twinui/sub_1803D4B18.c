/*
 * XREFs of sub_1803D4B18 @ 0x1803D4B18
 * Callers:
 *     sub_1803D5094 @ 0x1803D5094 (sub_1803D5094.c)
 *     sub_1803DC6D0 @ 0x1803DC6D0 (sub_1803DC6D0.c)
 * Callees:
 *     sub_180052B90 @ 0x180052B90 (sub_180052B90.c)
 *     sub_180101BCC @ 0x180101BCC (sub_180101BCC.c)
 */

_QWORD *__fastcall sub_1803D4B18(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx

  *a1 = *a2;
  a1[2] = 0LL;
  v4 = a1 + 1;
  *v4 = 0LL;
  v5 = a2[2];
  v6 = a2[1];
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  sub_180052B90(v4, v6, v5);
  a1[3] = 0LL;
  a1[4] = 0LL;
  v7 = a2[4];
  v8 = a2[3];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  sub_180052B90(a1 + 3, v8, v7);
  a1[5] = a2[5];
  sub_180101BCC(a1 + 5);
  return a1;
}
