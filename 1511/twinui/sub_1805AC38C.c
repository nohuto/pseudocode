/*
 * XREFs of sub_1805AC38C @ 0x1805AC38C
 * Callers:
 *     sub_1805B05A4 @ 0x1805B05A4 (sub_1805B05A4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_1805AC38C(__int64 a1, __int64 a2, _QWORD *a3)
{
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*a3 + 96LL))(
                      *a3,
                      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
                      **(_QWORD **)(a1 + 16));
  return **(_DWORD **)a1 >= 0;
}
