/*
 * XREFs of sub_1804D5FB0 @ 0x1804D5FB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804D5FB0(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 392LL))(
    *(_QWORD *)(a1 + 16),
    *(_QWORD *)(a1 + 32),
    *(_QWORD *)(a1 + 24));
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, 0LL);
  return 0LL;
}
