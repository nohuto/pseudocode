/*
 * XREFs of sub_180127860 @ 0x180127860
 * Callers:
 *     sub_180046BC0 @ 0x180046BC0 (sub_180046BC0.c)
 *     sub_1800ED5A8 @ 0x1800ED5A8 (sub_1800ED5A8.c)
 *     sub_1800F0914 @ 0x1800F0914 (sub_1800F0914.c)
 *     sub_1800F0978 @ 0x1800F0978 (sub_1800F0978.c)
 *     sub_1801E2C64 @ 0x1801E2C64 (sub_1801E2C64.c)
 *     sub_18022B9CC @ 0x18022B9CC (sub_18022B9CC.c)
 *     sub_18022BC74 @ 0x18022BC74 (sub_18022BC74.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 */

_QWORD *__fastcall sub_180127860(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  volatile signed __int32 *v5; // rcx
  _QWORD *result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  v5 = (volatile signed __int32 *)a1[1];
  if ( v5 )
    sub_18011F294(v5);
  *a1 = v4;
  result = a1;
  a1[1] = v3;
  return result;
}
