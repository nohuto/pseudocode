/*
 * XREFs of sub_18034F0B4 @ 0x18034F0B4
 * Callers:
 *     sub_18034F8D0 @ 0x18034F8D0 (sub_18034F8D0.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

_QWORD *__fastcall sub_18034F0B4(_QWORD *a1)
{
  DirectUI::RefcountBase::RefcountBase((DirectUI::RefcountBase *)a1);
  DirectUI::IProvider::IProvider((DirectUI::IProvider *)(a1 + 2));
  a1[3] = 0LL;
  *a1 = off_180677038;
  a1[2] = off_180677030;
  a1[4] = off_180677500;
  sub_180100CE8();
  *a1 = off_180677038;
  a1[2] = off_180677030;
  a1[4] = off_180677340;
  return a1;
}
