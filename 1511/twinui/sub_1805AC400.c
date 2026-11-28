/*
 * XREFs of sub_1805AC400 @ 0x1805AC400
 * Callers:
 *     sub_1805AEAC0 @ 0x1805AEAC0 (sub_1805AEAC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_1805AC400(__int64 a1, __int64 a2, _QWORD *a3)
{
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a3 + 32LL))(*a3, **(_QWORD **)(a1 + 8));
  return **(_DWORD **)a1 >= 0;
}
