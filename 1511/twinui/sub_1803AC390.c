/*
 * XREFs of sub_1803AC390 @ 0x1803AC390
 * Callers:
 *     sub_1803ACB00 @ 0x1803ACB00 (sub_1803ACB00.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

_QWORD *__fastcall sub_1803AC390(_QWORD *a1)
{
  DirectUI::RefcountBase::RefcountBase((DirectUI::RefcountBase *)a1);
  DirectUI::IProvider::IProvider((DirectUI::IProvider *)(a1 + 2));
  a1[3] = 0LL;
  *a1 = off_18067EDF8;
  a1[2] = off_18067ED90;
  a1[4] = off_18067EE30;
  sub_180100CE8();
  *a1 = off_18067EDF8;
  a1[2] = off_18067ED90;
  a1[4] = off_18067ED98;
  return a1;
}
