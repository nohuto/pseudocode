/*
 * XREFs of sub_18034F408 @ 0x18034F408
 * Callers:
 *     sub_18034F2E8 @ 0x18034F2E8 (sub_18034F2E8.c)
 *     sub_18034F5D0 @ 0x18034F5D0 (sub_18034F5D0.c)
 *     sub_180351A30 @ 0x180351A30 (sub_180351A30.c)
 * Callees:
 *     sub_18034E40C @ 0x18034E40C (sub_18034E40C.c)
 */

void __fastcall sub_18034F408(DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = off_1806770F0;
  *((_QWORD *)a1 + 2) = off_180676FC8;
  DirectUI::ElementProvider::TossPatternProvider(*((_QWORD *)a1 + 3), 2LL);
  sub_18034E40C((__int64)a1 + 24);
  DirectUI::RefcountBase::~RefcountBase(a1);
}
