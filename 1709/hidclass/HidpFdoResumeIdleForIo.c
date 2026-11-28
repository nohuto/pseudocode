/*
 * XREFs of HidpFdoResumeIdleForIo @ 0x1C0017320
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 *     HidpGetDeviceString @ 0x1C0012A1C (HidpGetDeviceString.c)
 *     HidpInterruptWriteComplete @ 0x1C0015D00 (HidpInterruptWriteComplete.c)
 *     HidpIrpMajorWrite @ 0x1C0015E68 (HidpIrpMajorWrite.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002F30 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HIDSM_AddEvent @ 0x1C00078CC (HIDSM_AddEvent.c)
 *     HidpDbgBreak @ 0x1C001287C (HidpDbgBreak.c)
 */

__int64 __fastcall HidpFdoResumeIdleForIo(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  char v5; // di
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  KIRQL v9; // r14
  bool v10; // zf

  v2 = (KSPIN_LOCK *)(a1 + 312);
  v5 = 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  if ( *(int *)(a1 + 1740) <= 0 )
    HidpDbgBreak("Invalid InFlightIoCount", v6, v7, v8);
  v10 = (*(_DWORD *)(a1 + 1740))-- == 1;
  if ( v10 && *(_BYTE *)(a1 + 1652) )
  {
    *(_BYTE *)(a1 + 1652) = 0;
    v5 = 1;
  }
  KeReleaseSpinLock(v2, v9);
  if ( v5 )
    HIDSM_AddEvent((KSPIN_LOCK *)(a1 + 632), 2022);
  return HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8, a2);
}
