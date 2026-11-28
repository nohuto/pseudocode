/*
 * XREFs of sub_1805464E0 @ 0x1805464E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1805464E0(PTP_CALLBACK_INSTANCE a1, HWND *a2, PTP_TIMER a3)
{
  SetThreadpoolTimer(a3, 0LL, 0, 0);
  PostMessageW(*a2, 0x405u, 0LL, 0LL);
}
