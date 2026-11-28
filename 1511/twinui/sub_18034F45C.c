/*
 * XREFs of sub_18034F45C @ 0x18034F45C
 * Callers:
 *     sub_18034F32C @ 0x18034F32C (sub_18034F32C.c)
 *     sub_18034F610 @ 0x18034F610 (sub_18034F610.c)
 *     sub_180350974 @ 0x180350974 (sub_180350974.c)
 *     sub_1803AC450 @ 0x1803AC450 (sub_1803AC450.c)
 * Callees:
 *     sub_18034E40C @ 0x18034E40C (sub_18034E40C.c)
 */

void __fastcall sub_18034F45C(DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = off_180677088;
  *((_QWORD *)a1 + 2) = off_180676FC8;
  DirectUI::ElementProvider::TossPatternProvider(*((_QWORD *)a1 + 3), 0LL);
  sub_18034E40C((__int64)a1 + 24);
  DirectUI::RefcountBase::~RefcountBase(a1);
}
