/*
 * XREFs of sub_18034E314 @ 0x18034E314
 * Callers:
 *     sub_18034E760 @ 0x18034E760 (sub_18034E760.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

_QWORD *__fastcall sub_18034E314(_QWORD *a1)
{
  DirectUI::RefcountBase::RefcountBase((DirectUI::RefcountBase *)a1);
  DirectUI::IProvider::IProvider((DirectUI::IProvider *)(a1 + 2));
  a1[3] = 0LL;
  *a1 = off_180676F68;
  a1[2] = off_180676F60;
  a1[4] = off_180676FE0;
  sub_180100CE8();
  *a1 = off_180676F68;
  a1[2] = off_180676F60;
  a1[4] = off_180676F08;
  return a1;
}
