/*
 * XREFs of sub_180052904 @ 0x180052904
 * Callers:
 *     sub_180053560 @ 0x180053560 (sub_180053560.c)
 * Callees:
 *     sub_180052B90 @ 0x180052B90 (sub_180052B90.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 */

_QWORD *__fastcall sub_180052904(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9)
{
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  _QWORD *result; // rax

  *a1 = a2;
  v10 = *a3;
  a1[1] = *a3;
  if ( v10 )
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 116));
  a1[3] = 0LL;
  v11 = a1 + 2;
  *v11 = 0LL;
  v12 = a4[1];
  v13 = *a4;
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  sub_180052B90(v11, v13);
  a1[4] = 0LL;
  a1[5] = 0LL;
  v14 = a5[1];
  v15 = *a5;
  if ( v14 )
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  sub_180052B90(a1 + 4, v15);
  sub_1800B7AE8(a1 + 6, a6);
  sub_1800B7AE8(a1 + 7, a7);
  sub_1800B7AE8(a1 + 8, a8);
  result = a1;
  a1[9] = *a9;
  return result;
}
