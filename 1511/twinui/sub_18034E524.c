/*
 * XREFs of sub_18034E524 @ 0x18034E524
 * Callers:
 *     sub_18034E48C @ 0x18034E48C (sub_18034E48C.c)
 *     sub_18034E600 @ 0x18034E600 (sub_18034E600.c)
 * Callees:
 *     sub_18034E40C @ 0x18034E40C (sub_18034E40C.c)
 */

void __fastcall sub_18034E524(DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = off_180676FB8;
  *((_QWORD *)a1 + 2) = off_180676FC8;
  DirectUI::ElementProvider::TossPatternProvider(*((_QWORD *)a1 + 3), 8LL);
  sub_18034E40C((__int64)a1 + 24);
  DirectUI::RefcountBase::~RefcountBase(a1);
}
