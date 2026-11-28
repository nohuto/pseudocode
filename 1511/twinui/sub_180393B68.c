/*
 * XREFs of sub_180393B68 @ 0x180393B68
 * Callers:
 *     sub_180393ED0 @ 0x180393ED0 (sub_180393ED0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180393B68(__int64 a1, void *a2)
{
  (*(void (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 72) + 40LL))(*(_QWORD *)(a1 + 72), a2, 1LL);
  (*(void (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 72) + 40LL))(*(_QWORD *)(a1 + 72), a2, 2LL);
  CoTaskMemFree(a2);
  return 0LL;
}
