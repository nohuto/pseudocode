/*
 * XREFs of sub_1803D4B9C @ 0x1803D4B9C
 * Callers:
 *     sub_1803D9CB0 @ 0x1803D9CB0 (sub_1803D9CB0.c)
 * Callees:
 *     sub_180052B90 @ 0x180052B90 (sub_180052B90.c)
 *     sub_180101BCC @ 0x180101BCC (sub_180101BCC.c)
 */

_QWORD *__fastcall sub_1803D4B9C(_QWORD *a1, __int64 a2, __int64 *a3, __int64 *a4, _QWORD *a5)
{
  _QWORD *v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx

  *a1 = a2;
  a1[2] = 0LL;
  v6 = a1 + 1;
  *v6 = 0LL;
  v8 = a3[1];
  v9 = *a3;
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  sub_180052B90(v6, v9, v8);
  a1[3] = 0LL;
  a1[4] = 0LL;
  v10 = a4[1];
  v11 = *a4;
  if ( v10 )
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  sub_180052B90(a1 + 3, v11, v10);
  a1[5] = *a5;
  sub_180101BCC(a1 + 5);
  return a1;
}
