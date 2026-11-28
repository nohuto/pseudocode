/*
 * XREFs of sub_1805AC18C @ 0x1805AC18C
 * Callers:
 *     sub_1805ACCB0 @ 0x1805ACCB0 (sub_1805ACCB0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_1805AC18C(__int64 a1, __int64 a2, _QWORD *a3)
{
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*a3 + 48LL))(
                      *a3,
                      1LL,
                      *(_QWORD *)(a1 + 8));
  return **(_DWORD **)a1 >= 0;
}
