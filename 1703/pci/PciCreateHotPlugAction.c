/*
 * XREFs of PciCreateHotPlugAction @ 0x1C0007A2C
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
 *     memset @ 0x1C000ACC0 (memset.c)
 */

__int64 __fastcall PciCreateHotPlugAction(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  char *PoolWithTag; // rax
  char *v11; // rbx
  __int64 v12; // rcx
  _DWORD *v13; // rax

  *a6 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0xD0uLL, 0x42696350u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0xD0uLL);
  v12 = 6LL;
  *((_QWORD *)v11 + 6) = a5;
  v13 = v11 + 64;
  *((_QWORD *)v11 + 2) = a1;
  *((_QWORD *)v11 + 3) = a2;
  *((_DWORD *)v11 + 8) = a3;
  *((_QWORD *)v11 + 5) = a4;
  do
  {
    *v13 = 0;
    v13 += 6;
    --v12;
  }
  while ( v12 );
  *a6 = v11;
  return 0LL;
}
