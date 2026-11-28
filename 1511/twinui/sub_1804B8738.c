/*
 * XREFs of sub_1804B8738 @ 0x1804B8738
 * Callers:
 *     sub_1804B87A0 @ 0x1804B87A0 (sub_1804B87A0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

void __fastcall sub_1804B8738(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  void *v3; // rcx

  v2 = *(_TP_TIMER **)(a1 + 8);
  if ( v2 )
  {
    WaitForThreadpoolTimerCallbacks(v2, 1);
    CloseThreadpoolTimer(*(PTP_TIMER *)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  sub_1800C57DC(a1 + 56);
  sub_1800C57DC(a1 + 32);
  v3 = *(void **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  operator delete(v3);
}
