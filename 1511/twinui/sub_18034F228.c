/*
 * XREFs of sub_18034F228 @ 0x18034F228
 * Callers:
 *     sub_18034FA80 @ 0x18034FA80 (sub_18034FA80.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

_QWORD *__fastcall sub_18034F228(_QWORD *a1)
{
  DirectUI::RefcountBase::RefcountBase((DirectUI::RefcountBase *)a1);
  DirectUI::IProvider::IProvider((DirectUI::IProvider *)(a1 + 2));
  a1[3] = 0LL;
  *a1 = off_1806770A0;
  a1[2] = off_180677098;
  a1[4] = off_1806774A0;
  sub_180100CE8();
  *a1 = off_1806770A0;
  a1[2] = off_180677098;
  a1[4] = off_1806772D8;
  return a1;
}
