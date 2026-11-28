/*
 * XREFs of sub_1803506AC @ 0x1803506AC
 * Callers:
 *     sub_180350DB0 @ 0x180350DB0 (sub_180350DB0.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

_QWORD *__fastcall sub_1803506AC(_QWORD *a1)
{
  DirectUI::RefcountBase::RefcountBase((DirectUI::RefcountBase *)a1);
  DirectUI::IProvider::IProvider((DirectUI::IProvider *)(a1 + 2));
  a1[3] = 0LL;
  *a1 = off_180677538;
  a1[2] = off_180677530;
  a1[4] = off_18067EEA0;
  sub_180100CE8();
  *a1 = off_180677538;
  a1[2] = off_180677530;
  a1[4] = off_180677308;
  return a1;
}
