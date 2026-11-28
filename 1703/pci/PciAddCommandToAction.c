/*
 * XREFs of PciAddCommandToAction @ 0x1C0007868
 * Callers:
 *     PciProcessEventInPowerOffTimerQueuedState @ 0x1C00016A8 (PciProcessEventInPowerOffTimerQueuedState.c)
 *     PciStartHotPlugController @ 0x1C00067F0 (PciStartHotPlugController.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C00080C0 (PciEnableDisableHotPlugInterrupts.c)
 *     PciDeviceEjectCallback @ 0x1C0016540 (PciDeviceEjectCallback.c)
 *     PciProcessEventInDisabledState @ 0x1C0016834 (PciProcessEventInDisabledState.c)
 *     PciProcessEventInFullyFunctionalState @ 0x1C0016988 (PciProcessEventInFullyFunctionalState.c)
 *     PciProcessEventInLinkActiveTimerQueuedState @ 0x1C0016AFC (PciProcessEventInLinkActiveTimerQueuedState.c)
 *     PciProcessEventInSettleTimerQueuedState @ 0x1C0016B88 (PciProcessEventInSettleTimerQueuedState.c)
 *     PciProcessEventInWaitingWhileDisabledState @ 0x1C0016C00 (PciProcessEventInWaitingWhileDisabledState.c)
 *     PciProcessEventInWaitingWhileEnabledState @ 0x1C0016D00 (PciProcessEventInWaitingWhileEnabledState.c)
 *     PciProcessStateAgnosticEvent @ 0x1C00170DC (PciProcessStateAgnosticEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciAddCommandToAction(__int64 a1, int a2, __int64 a3)
{
  _DWORD *v3; // r9
  __int64 result; // rax

  v3 = (_DWORD *)(a1 + 64);
  result = 0LL;
  while ( *v3 )
  {
    result = (unsigned int)(result + 1);
    v3 += 6;
    if ( (unsigned int)result >= 6 )
      return result;
  }
  *(_DWORD *)(a1 + 24 * result + 64) = a2;
  result = 3LL * (unsigned int)result;
  *(_QWORD *)(a1 + 8 * result + 72) = a3;
  return result;
}
