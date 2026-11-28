/*
 * XREFs of sub_1803263E0 @ 0x1803263E0
 * Callers:
 *     sub_18031BCB8 @ 0x18031BCB8 (sub_18031BCB8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803263E0(__int64 a1, _DWORD *a2, float a3, _DWORD *a4)
{
  __int64 v7; // rdi
  float v8; // xmm1_4
  __int64 result; // rax
  int v10; // [rsp+60h] [rbp+18h] BYREF

  v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 64LL))(*(_QWORD *)(a1 + 88));
  (*(void (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v7 + 272LL))(v7, &v10, 0LL);
  if ( a3 == 1.0 )
    v8 = (float)(*a2 - v10) / *(float *)(a1 + 40);
  else
    v8 = (float)(*a2 - v10) * *(float *)(a1 + 40);
  *a4 = (int)(float)(v8 + (float)v10);
  result = (unsigned int)a2[1];
  a4[1] = result;
  return result;
}
