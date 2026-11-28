/*
 * XREFs of sub_1803AC51C @ 0x1803AC51C
 * Callers:
 *     sub_1803508EC @ 0x1803508EC (sub_1803508EC.c)
 *     sub_1803AC40C @ 0x1803AC40C (sub_1803AC40C.c)
 *     sub_1803AC690 @ 0x1803AC690 (sub_1803AC690.c)
 * Callees:
 *     sub_18034E40C @ 0x18034E40C (sub_18034E40C.c)
 */

void __fastcall sub_1803AC51C(DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = off_18067EED8;
  *((_QWORD *)a1 + 2) = off_180676FC8;
  DirectUI::ElementProvider::TossPatternProvider(*((_QWORD *)a1 + 3), 14LL);
  sub_18034E40C((__int64)a1 + 24);
  DirectUI::RefcountBase::~RefcountBase(a1);
}
