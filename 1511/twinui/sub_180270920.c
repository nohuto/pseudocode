/*
 * XREFs of sub_180270920 @ 0x180270920
 * Callers:
 *     sub_18026D600 @ 0x18026D600 (sub_18026D600.c)
 *     sub_18026F310 @ 0x18026F310 (sub_18026F310.c)
 *     sub_18026F920 @ 0x18026F920 (sub_18026F920.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180270920(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *, _QWORD *))(*(_QWORD *)qword_180760D88 + 40LL))(
           qword_180760D88,
           *(unsigned int *)(a1 + 4),
           &xmmword_1806AFCA0,
           a2);
}
