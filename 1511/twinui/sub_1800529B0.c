/*
 * XREFs of sub_1800529B0 @ 0x1800529B0
 * Callers:
 *     sub_180049BAC @ 0x180049BAC (sub_180049BAC.c)
 * Callees:
 *     sub_180052B90 @ 0x180052B90 (sub_180052B90.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 */

_QWORD *__fastcall sub_1800529B0(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx

  *a1 = *a2;
  v4 = a2[1];
  a1[1] = v4;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 116));
  a1[3] = 0LL;
  v5 = a1 + 2;
  *v5 = 0LL;
  v6 = a2[3];
  v7 = a2[2];
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  sub_180052B90(v5, v7);
  a1[4] = 0LL;
  a1[5] = 0LL;
  v8 = a2[5];
  v9 = a2[4];
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  sub_180052B90(a1 + 4, v9);
  sub_1800B7AE8(a1 + 6, a2 + 6);
  sub_1800B7AE8(a1 + 7, a2 + 7);
  sub_1800B7AE8(a1 + 8, a2 + 8);
  a1[9] = a2[9];
  return a1;
}
