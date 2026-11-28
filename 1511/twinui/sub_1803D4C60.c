/*
 * XREFs of sub_1803D4C60 @ 0x1803D4C60
 * Callers:
 *     sub_1803D92A0 @ 0x1803D92A0 (sub_1803D92A0.c)
 *     sub_1803D96B0 @ 0x1803D96B0 (sub_1803D96B0.c)
 * Callees:
 *     sub_180052B90 @ 0x180052B90 (sub_180052B90.c)
 *     sub_180101BCC @ 0x180101BCC (sub_180101BCC.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 */

_QWORD *__fastcall sub_1803D4C60(_QWORD *a1, __int64 a2, __int64 *a3, __int64 *a4, _QWORD *a5, _QWORD *a6)
{
  _QWORD *v7; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx

  *a1 = a2;
  a1[2] = 0LL;
  v7 = a1 + 1;
  *v7 = 0LL;
  v9 = a3[1];
  v10 = *a3;
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  sub_180052B90(v7, v10, v9);
  a1[3] = 0LL;
  a1[4] = 0LL;
  v11 = a4[1];
  v12 = *a4;
  if ( v11 )
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
  sub_180052B90(a1 + 3, v12, v11);
  a1[5] = *a5;
  sub_18010C5EC(a1 + 5);
  a1[6] = *a6;
  sub_180101BCC(a1 + 6);
  return a1;
}
