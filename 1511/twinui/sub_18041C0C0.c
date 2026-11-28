/*
 * XREFs of sub_18041C0C0 @ 0x18041C0C0
 * Callers:
 *     sub_18040C938 @ 0x18040C938 (sub_18040C938.c)
 *     sub_180416800 @ 0x180416800 (sub_180416800.c)
 *     sub_180418990 @ 0x180418990 (sub_180418990.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18041C0C0(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)qword_180760D88 + 40LL))(
           qword_180760D88,
           *(unsigned int *)(a1 + 4),
           &unk_18061F6A0,
           a2);
}
