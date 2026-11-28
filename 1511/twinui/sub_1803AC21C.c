/*
 * XREFs of sub_1803AC21C @ 0x1803AC21C
 * Callers:
 *     sub_1803AC950 @ 0x1803AC950 (sub_1803AC950.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

_QWORD *__fastcall sub_1803AC21C(_QWORD *a1)
{
  DirectUI::RefcountBase::RefcountBase((DirectUI::RefcountBase *)a1);
  DirectUI::IProvider::IProvider((DirectUI::IProvider *)(a1 + 2));
  a1[3] = 0LL;
  *a1 = off_18067EE18;
  a1[2] = off_18067EE28;
  a1[4] = off_18067EEA0;
  sub_180100CE8();
  *a1 = off_18067EE18;
  a1[2] = off_18067EE28;
  a1[4] = off_180677308;
  return a1;
}
