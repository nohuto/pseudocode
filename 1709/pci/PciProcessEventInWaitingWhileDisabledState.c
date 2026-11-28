/*
 * XREFs of PciProcessEventInWaitingWhileDisabledState @ 0x1C00188B8
 * Callers:
 *     PciProcessHotPlugEvent @ 0x1C0018B08 (PciProcessHotPlugEvent.c)
 * Callees:
 *     PciAddCommandToAction @ 0x1C000702C (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C0007064 (PciCreateHotPlugAction.c)
 *     PciGetNextAttentionIndicatorState @ 0x1C00181D8 (PciGetNextAttentionIndicatorState.c)
 */

__int64 __fastcall PciProcessEventInWaitingWhileDisabledState(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v7; // r8
  int v8; // r11d
  int v9; // r11d
  BOOL NextAttentionIndicatorState; // eax
  int v11; // r11d
  int v12; // edx

  *a3 = 0LL;
  result = *(unsigned int *)(a2 + 16);
  if ( (_DWORD)result == 6 )
  {
    KeCancelTimer((PKTIMER)(a1 + 72));
    result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
    if ( (int)result >= 0 )
    {
      result = PciAddCommandToAction(*a3, 2, 0LL);
      *(_DWORD *)(a1 + 8) = v12 - 1;
    }
  }
  else if ( (_DWORD)result == 12 )
  {
    result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
    if ( (int)result >= 0 )
    {
      PciAddCommandToAction(*a3, 5, 1LL);
      PciAddCommandToAction(*a3, v7, v7);
      PciAddCommandToAction(*a3, v8 + 3, 0LL);
      *(_DWORD *)(a1 + 8) = v9;
      NextAttentionIndicatorState = PciGetNextAttentionIndicatorState(a1);
      return PciAddCommandToAction(*a3, v11 - 2, NextAttentionIndicatorState);
    }
  }
  return result;
}
