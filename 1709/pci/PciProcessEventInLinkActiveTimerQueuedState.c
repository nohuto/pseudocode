/*
 * XREFs of PciProcessEventInLinkActiveTimerQueuedState @ 0x1C00186EC
 * Callers:
 *     PciProcessHotPlugEvent @ 0x1C0018B08 (PciProcessHotPlugEvent.c)
 * Callees:
 *     PciAddCommandToAction @ 0x1C000702C (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C0007064 (PciCreateHotPlugAction.c)
 */

char __fastcall PciProcessEventInLinkActiveTimerQueuedState(__int64 a1, __int64 a2, __int64 *a3)
{
  int HotPlugAction; // eax

  *a3 = 0LL;
  HotPlugAction = *(_DWORD *)(a2 + 16);
  if ( HotPlugAction == 7 )
  {
    LOBYTE(HotPlugAction) = KeCancelTimer((PKTIMER)(a1 + 72));
    if ( !(_BYTE)HotPlugAction )
      return HotPlugAction;
  }
  else if ( HotPlugAction != 12 )
  {
    return HotPlugAction;
  }
  HotPlugAction = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
  if ( HotPlugAction >= 0 )
  {
    LOBYTE(HotPlugAction) = PciAddCommandToAction(*a3, 7, 0LL);
    *(_DWORD *)(a1 + 8) = 6;
  }
  return HotPlugAction;
}
