/*
 * XREFs of sub_1800427FC @ 0x1800427FC
 * Callers:
 *     sub_1800426CC @ 0x1800426CC (sub_1800426CC.c)
 *     sub_1800F2190 @ 0x1800F2190 (sub_1800F2190.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800427FC(__int64 a1, int a2, int a3, int a4, __int64 a5)
{
  *(_DWORD *)a1 = a2;
  *(_DWORD *)(a1 + 4) = a3;
  *(_DWORD *)(a1 + 8) = a4;
  *(_QWORD *)(a1 + 16) = a5;
  if ( a5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
  *(_QWORD *)(a1 + 24) = 0LL;
  return a1;
}
