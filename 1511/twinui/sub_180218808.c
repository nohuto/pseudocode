/*
 * XREFs of sub_180218808 @ 0x180218808
 * Callers:
 *     sub_1802186E8 @ 0x1802186E8 (sub_1802186E8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180218808(__int64 a1)
{
  DirectUI::TouchButton::TouchButton((DirectUI::TouchButton *)a1);
  DirectUI::Proxy::Proxy((DirectUI::Proxy *)(a1 + 360));
  *(_QWORD *)a1 = &off_1806625C0;
  *(_QWORD *)(a1 + 360) = off_1806625B0;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_DWORD *)(a1 + 424) = 0;
  return a1;
}
