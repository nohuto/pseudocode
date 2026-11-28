/*
 * XREFs of sub_1803507A4 @ 0x1803507A4
 * Callers:
 *     sub_180350ED0 @ 0x180350ED0 (sub_180350ED0.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

_QWORD *__fastcall sub_1803507A4(_QWORD *a1)
{
  DirectUI::RefcountBase::RefcountBase((DirectUI::RefcountBase *)a1);
  DirectUI::IProvider::IProvider((DirectUI::IProvider *)(a1 + 2));
  a1[3] = 0LL;
  *a1 = off_1806774E8;
  a1[2] = off_180677370;
  a1[4] = off_18067EE80;
  sub_180100CE8();
  *a1 = off_1806774E8;
  a1[2] = off_180677370;
  a1[4] = off_180677048;
  return a1;
}
