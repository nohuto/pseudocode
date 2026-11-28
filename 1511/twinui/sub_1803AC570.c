/*
 * XREFs of sub_1803AC570 @ 0x1803AC570
 * Callers:
 *     sub_1803AC4D8 @ 0x1803AC4D8 (sub_1803AC4D8.c)
 *     sub_1803AC6D0 @ 0x1803AC6D0 (sub_1803AC6D0.c)
 * Callees:
 *     sub_18034E40C @ 0x18034E40C (sub_18034E40C.c)
 */

void __fastcall sub_1803AC570(DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = off_18067EE08;
  *((_QWORD *)a1 + 2) = off_180676FC8;
  DirectUI::ElementProvider::TossPatternProvider(*((_QWORD *)a1 + 3), 7LL);
  sub_18034E40C((__int64)a1 + 24);
  DirectUI::RefcountBase::~RefcountBase(a1);
}
