/*
 * XREFs of sub_180350820 @ 0x180350820
 * Callers:
 *     sub_180350F60 @ 0x180350F60 (sub_180350F60.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

_QWORD *__fastcall sub_180350820(_QWORD *a1)
{
  DirectUI::RefcountBase::RefcountBase((DirectUI::RefcountBase *)a1);
  DirectUI::IProvider::IProvider((DirectUI::IProvider *)(a1 + 2));
  a1[3] = 0LL;
  *a1 = off_180677490;
  a1[2] = off_180677488;
  a1[4] = off_1806774A0;
  sub_180100CE8();
  *a1 = off_180677490;
  a1[2] = off_180677488;
  a1[4] = off_1806772D8;
  return a1;
}
