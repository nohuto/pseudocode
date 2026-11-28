/*
 * XREFs of sub_1805D5838 @ 0x1805D5838
 * Callers:
 *     sub_1805CF0B0 @ 0x1805CF0B0 (sub_1805CF0B0.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 */

int __fastcall sub_1805D5838(__int64 a1)
{
  __int64 v1; // rsi
  int result; // eax
  void *v4; // rbx

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 )
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 64LL))(*(_QWORD *)(a1 + 24));
  v4 = *(void **)(a1 + 8);
  if ( v4 )
  {
    sub_1802D5774(*(_QWORD *)(a1 + 8));
    result = sub_1800566C0(v4);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
