/*
 * XREFs of sub_18010D124 @ 0x18010D124
 * Callers:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 * Callees:
 *     sub_180010020 @ 0x180010020 (sub_180010020.c)
 *     sub_18003A8D0 @ 0x18003A8D0 (sub_18003A8D0.c)
 *     sub_18003B060 @ 0x18003B060 (sub_18003B060.c)
 *     sub_18005B100 @ 0x18005B100 (sub_18005B100.c)
 *     sub_18013ADA0 @ 0x18013ADA0 (sub_18013ADA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18010D124(__int64 a1)
{
  __int64 (*v1)(void); // rdi

  v1 = *(__int64 (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)sub_180010020 )
  {
    sub_180010020(a1);
  }
  else if ( (char *)v1 == (char *)sub_18003A8D0 )
  {
    sub_18003A8D0(a1);
  }
  else if ( v1 == sub_18013ADA0 )
  {
    sub_18013ADA0();
  }
  else if ( (char *)v1 == (char *)sub_18005B100 )
  {
    sub_18005B100(a1);
  }
  else if ( (char *)v1 == (char *)sub_18003B060 )
  {
    sub_18003B060(a1);
  }
  else
  {
    ((void (__fastcall *)(__int64))v1)(a1);
  }
}
