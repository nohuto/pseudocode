/*
 * XREFs of sub_18034E390 @ 0x18034E390
 * Callers:
 *     sub_18034E7F0 @ 0x18034E7F0 (sub_18034E7F0.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

_QWORD *__fastcall sub_18034E390(_QWORD *a1)
{
  DirectUI::RefcountBase::RefcountBase((DirectUI::RefcountBase *)a1);
  DirectUI::IProvider::IProvider((DirectUI::IProvider *)(a1 + 2));
  a1[3] = 0LL;
  *a1 = off_180676F78;
  a1[2] = off_180676F58;
  a1[4] = off_180676F88;
  sub_180100CE8();
  *a1 = off_180676F78;
  a1[2] = off_180676F58;
  a1[4] = off_180676F28;
  return a1;
}
