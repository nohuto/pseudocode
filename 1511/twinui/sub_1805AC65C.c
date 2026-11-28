/*
 * XREFs of sub_1805AC65C @ 0x1805AC65C
 * Callers:
 *     sub_1805ACFA0 @ 0x1805ACFA0 (sub_1805ACFA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_1805AC65C(__int64 a1, __int64 a2, _QWORD *a3)
{
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*a3 + 56LL))(
                      *a3,
                      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 176LL),
                      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL));
  return **(_DWORD **)a1 >= 0;
}
