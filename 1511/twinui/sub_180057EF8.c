/*
 * XREFs of sub_180057EF8 @ 0x180057EF8
 * Callers:
 *     sub_180054FF0 @ 0x180054FF0 (sub_180054FF0.c)
 *     sub_180058010 @ 0x180058010 (sub_180058010.c)
 *     sub_18045DD18 @ 0x18045DD18 (sub_18045DD18.c)
 * Callees:
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 */

__int64 __fastcall sub_180057EF8(__int64 a1)
{
  _TP_WAIT *v2; // rcx
  __int64 result; // rax

  v2 = *(_TP_WAIT **)(a1 + 16);
  if ( v2 )
  {
    SetThreadpoolWait(v2, 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(*(PTP_WAIT *)(a1 + 16), 0);
    CloseThreadpoolWait(*(PTP_WAIT *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
    return sub_180142FFC(a1 + 8);
  }
  return result;
}
