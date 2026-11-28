/*
 * XREFs of sub_1805AC118 @ 0x1805AC118
 * Callers:
 *     sub_1805AEC10 @ 0x1805AEC10 (sub_1805AEC10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_1805AC118(__int64 a1, __int64 a2, _QWORD *a3)
{
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*a3 + 40LL))(
                      *a3,
                      **(_QWORD **)(a1 + 8),
                      **(unsigned int **)(a1 + 16));
  return **(_DWORD **)a1 >= 0;
}
