/*
 * XREFs of sub_1800AF4D0 @ 0x1800AF4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1800AF4D0(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx

  v3 = (unsigned int)a2;
  SetThreadpoolTimer(a3, 0LL, 0, 0);
  sub_1800AEBFC(v4, 0LL, v3, 0LL);
}
