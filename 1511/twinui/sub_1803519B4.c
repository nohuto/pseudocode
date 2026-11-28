/*
 * XREFs of sub_1803519B4 @ 0x1803519B4
 * Callers:
 *     sub_180351B30 @ 0x180351B30 (sub_180351B30.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

_QWORD *__fastcall sub_1803519B4(_QWORD *a1)
{
  DirectUI::RefcountBase::RefcountBase((DirectUI::RefcountBase *)a1);
  DirectUI::IProvider::IProvider((DirectUI::IProvider *)(a1 + 2));
  a1[3] = 0LL;
  *a1 = off_1806776F0;
  a1[2] = &off_1806776D0;
  a1[4] = off_1806770B0;
  sub_180100CE8();
  *a1 = off_1806776F0;
  a1[2] = &off_1806776D0;
  a1[4] = off_180677690;
  return a1;
}
