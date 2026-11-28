/*
 * XREFs of sub_18034F130 @ 0x18034F130
 * Callers:
 *     sub_18034F960 @ 0x18034F960 (sub_18034F960.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

_QWORD *__fastcall sub_18034F130(_QWORD *a1)
{
  DirectUI::RefcountBase::RefcountBase((DirectUI::RefcountBase *)a1);
  DirectUI::IProvider::IProvider((DirectUI::IProvider *)(a1 + 2));
  a1[3] = 0LL;
  *a1 = off_180677138;
  a1[2] = off_180677130;
  a1[4] = off_1806770B0;
  sub_180100CE8();
  *a1 = off_180677138;
  a1[2] = off_180677130;
  a1[4] = off_180677690;
  return a1;
}
