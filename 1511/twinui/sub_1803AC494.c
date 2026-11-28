/*
 * XREFs of sub_1803AC494 @ 0x1803AC494
 * Callers:
 *     sub_1803AC650 @ 0x1803AC650 (sub_1803AC650.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

void __fastcall sub_1803AC494(DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = off_18067EDE0;
  *((_QWORD *)a1 + 2) = off_18067EDF0;
  *((_QWORD *)a1 + 4) = off_1806774A0;
  sub_1801E5028();
  sub_18034F4B0(a1);
}
