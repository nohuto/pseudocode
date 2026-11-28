/*
 * XREFs of sub_18034F4B0 @ 0x18034F4B0
 * Callers:
 *     sub_18034F370 @ 0x18034F370 (sub_18034F370.c)
 *     sub_18034F650 @ 0x18034F650 (sub_18034F650.c)
 *     sub_1803509B8 @ 0x1803509B8 (sub_1803509B8.c)
 *     sub_1803AC494 @ 0x1803AC494 (sub_1803AC494.c)
 * Callees:
 *     sub_18034E40C @ 0x18034E40C (sub_18034E40C.c)
 */

void __fastcall sub_18034F4B0(DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = off_180677078;
  *((_QWORD *)a1 + 2) = off_180676FC8;
  DirectUI::ElementProvider::TossPatternProvider(*((_QWORD *)a1 + 3), 6LL);
  sub_18034E40C((__int64)a1 + 24);
  DirectUI::RefcountBase::~RefcountBase(a1);
}
