/*
 * XREFs of sub_18034F3B4 @ 0x18034F3B4
 * Callers:
 *     sub_18034F2A4 @ 0x18034F2A4 (sub_18034F2A4.c)
 *     sub_18034F590 @ 0x18034F590 (sub_18034F590.c)
 *     sub_180350930 @ 0x180350930 (sub_180350930.c)
 * Callees:
 *     sub_18034E40C @ 0x18034E40C (sub_18034E40C.c)
 */

void __fastcall sub_18034F3B4(DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = off_180677068;
  *((_QWORD *)a1 + 2) = off_180676FC8;
  DirectUI::ElementProvider::TossPatternProvider(*((_QWORD *)a1 + 3), 3LL);
  sub_18034E40C((__int64)a1 + 24);
  DirectUI::RefcountBase::~RefcountBase(a1);
}
