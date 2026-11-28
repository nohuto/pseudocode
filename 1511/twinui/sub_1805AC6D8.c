/*
 * XREFs of sub_1805AC6D8 @ 0x1805AC6D8
 * Callers:
 *     sub_1805AD950 @ 0x1805AD950 (sub_1805AD950.c)
 *     sub_1805B05A4 @ 0x1805B05A4 (sub_1805B05A4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_1805AC6D8(__int64 a1, __int64 a2, _QWORD *a3)
{
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*a3 + 48LL))(
                      *a3,
                      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
                      **(_QWORD **)(a1 + 8));
  return **(_DWORD **)a1 >= 0;
}
