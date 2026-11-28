/*
 * XREFs of sub_1803285EC @ 0x1803285EC
 * Callers:
 *     sub_18032867C @ 0x18032867C (sub_18032867C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803285EC(__int64 a1, float a2, float *a3, float *a4)
{
  __int64 result; // rax
  float v9; // xmm1_4
  int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+54h] [rbp+Ch]

  result = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), &v10);
  v9 = (float)((float)v11 * *(float *)(a1 + 36)) / a2;
  *a3 = (float)((float)v10 * *(float *)(a1 + 36)) / a2;
  *a4 = v9;
  return result;
}
