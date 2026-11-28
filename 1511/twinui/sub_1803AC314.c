/*
 * XREFs of sub_1803AC314 @ 0x1803AC314
 * Callers:
 *     sub_1803ACA70 @ 0x1803ACA70 (sub_1803ACA70.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

_QWORD *__fastcall sub_1803AC314(_QWORD *a1)
{
  DirectUI::RefcountBase::RefcountBase((DirectUI::RefcountBase *)a1);
  DirectUI::IProvider::IProvider((DirectUI::IProvider *)(a1 + 2));
  a1[3] = 0LL;
  *a1 = off_18067EDE0;
  a1[2] = off_18067EDF0;
  a1[4] = off_1806774A0;
  sub_180100CE8();
  *a1 = off_18067EDE0;
  a1[2] = off_18067EDF0;
  a1[4] = off_1806772D8;
  return a1;
}
