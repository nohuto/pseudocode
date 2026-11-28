/*
 * XREFs of sub_180350728 @ 0x180350728
 * Callers:
 *     sub_180350E40 @ 0x180350E40 (sub_180350E40.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

_QWORD *__fastcall sub_180350728(_QWORD *a1)
{
  DirectUI::RefcountBase::RefcountBase((DirectUI::RefcountBase *)a1);
  DirectUI::IProvider::IProvider((DirectUI::IProvider *)(a1 + 2));
  a1[3] = 0LL;
  *a1 = off_1806772F8;
  a1[2] = off_1806774F8;
  a1[4] = off_180677500;
  sub_180100CE8();
  *a1 = off_1806772F8;
  a1[2] = off_1806774F8;
  a1[4] = off_180677340;
  return a1;
}
