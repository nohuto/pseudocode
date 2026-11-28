/*
 * XREFs of sub_18034E4D0 @ 0x18034E4D0
 * Callers:
 *     sub_18034E448 @ 0x18034E448 (sub_18034E448.c)
 *     sub_18034E5C0 @ 0x18034E5C0 (sub_18034E5C0.c)
 * Callees:
 *     sub_18034E40C @ 0x18034E40C (sub_18034E40C.c)
 */

void __fastcall sub_18034E4D0(DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = off_180676FD0;
  *((_QWORD *)a1 + 2) = off_180676FC8;
  DirectUI::ElementProvider::TossPatternProvider(*((_QWORD *)a1 + 3), 19LL);
  sub_18034E40C((__int64)a1 + 24);
  DirectUI::RefcountBase::~RefcountBase(a1);
}
