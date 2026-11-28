/*
 * XREFs of sub_1805425AC @ 0x1805425AC
 * Callers:
 *     sub_18053D80C @ 0x18053D80C (sub_18053D80C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 *     sub_1805441A4 @ 0x1805441A4 (sub_1805441A4.c)
 */

__int64 __fastcall sub_1805425AC(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  __int64 v3; // rdi
  _QWORD **v4; // rcx

  v2 = *(_TP_TIMER **)(a1 + 24);
  if ( v2 )
  {
    if ( IsThreadpoolTimerSet(v2) )
    {
      SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 24), 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(a1 + 24), 1);
    }
    CloseThreadpoolTimer(*(PTP_TIMER *)(a1 + 24));
  }
  sub_1805441A4(a1);
  (*(void (__fastcall **)(_QWORD, __int128 *, __int64, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 144) + 16LL) + 32LL))(
    *(_QWORD *)(*(_QWORD *)(a1 + 144) + 16LL),
    &xmmword_1805EE448,
    -1LL,
    1LL);
  sub_1800C57DC(a1 + 200);
  sub_180008184((__int64 *)(a1 + 184));
  v3 = *(_QWORD *)(a1 + 168);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 168) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *(_QWORD ***)(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0LL;
  if ( v4 )
    sub_180203D94(v4);
  sub_180008184((__int64 *)(a1 + 136));
  sub_1800C57DC(a1 + 112);
  sub_1800C57DC(a1 + 88);
  sub_1800C57DC(a1 + 64);
  sub_180008184((__int64 *)(a1 + 56));
  sub_180008184((__int64 *)(a1 + 48));
  sub_180008184((__int64 *)(a1 + 40));
  return sub_180008184((__int64 *)(a1 + 32));
}
