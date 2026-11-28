/*
 * XREFs of sub_18034F1AC @ 0x18034F1AC
 * Callers:
 *     sub_18034F9F0 @ 0x18034F9F0 (sub_18034F9F0.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

_QWORD *__fastcall sub_18034F1AC(_QWORD *a1)
{
  DirectUI::RefcountBase::RefcountBase((DirectUI::RefcountBase *)a1);
  DirectUI::IProvider::IProvider((DirectUI::IProvider *)(a1 + 2));
  a1[3] = 0LL;
  *a1 = off_180677100;
  a1[2] = &off_180677110;
  a1[4] = off_18067EE80;
  sub_180100CE8();
  *a1 = off_180677100;
  a1[2] = &off_180677110;
  a1[4] = off_180677048;
  return a1;
}
