/*
 * XREFs of sub_1803AC298 @ 0x1803AC298
 * Callers:
 *     sub_1803AC9E0 @ 0x1803AC9E0 (sub_1803AC9E0.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

_QWORD *__fastcall sub_1803AC298(_QWORD *a1)
{
  DirectUI::RefcountBase::RefcountBase((DirectUI::RefcountBase *)a1);
  DirectUI::IProvider::IProvider((DirectUI::IProvider *)(a1 + 2));
  a1[3] = 0LL;
  *a1 = off_18067EE70;
  a1[2] = off_18067EDD8;
  a1[4] = off_18067EE80;
  sub_180100CE8();
  *a1 = off_18067EE70;
  a1[2] = off_18067EDD8;
  a1[4] = off_180677048;
  return a1;
}
