/*
 * XREFs of sub_18004A1F8 @ 0x18004A1F8
 * Callers:
 *     sub_180112500 @ 0x180112500 (sub_180112500.c)
 *     sub_18012CCB8 @ 0x18012CCB8 (sub_18012CCB8.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 * Callees:
 *     sub_180112A04 @ 0x180112A04 (sub_180112A04.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18004A1F8(unsigned int a1)
{
  if ( a1 )
  {
    if ( (int)sub_180112A04() >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_18075FCC8 + 32LL))(qword_18075FCC8, a1);
  }
}
