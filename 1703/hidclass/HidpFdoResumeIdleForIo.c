/*
 * XREFs of HidpFdoResumeIdleForIo @ 0x1C0016C90
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     HidpGetDeviceString @ 0x1C0012A34 (HidpGetDeviceString.c)
 *     HidpInterruptWriteComplete @ 0x1C0015790 (HidpInterruptWriteComplete.c)
 *     HidpIrpMajorWrite @ 0x1C00158F8 (HidpIrpMajorWrite.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0007614 (HIDSM_AddEvent.c)
 *     HidpDbgBreak @ 0x1C0012894 (HidpDbgBreak.c)
 */

__int64 __fastcall HidpFdoResumeIdleForIo(__int64 a1, int a2)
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
  if ( *(int *)(a1 + 1732) <= 0 )
    HidpDbgBreak("Invalid InFlightIoCount", v6, v7, v8);
  v10 = (*(_DWORD *)(a1 + 1732))-- == 1;
  if ( v10 && *(_BYTE *)(a1 + 1644) )
  {
    *(_BYTE *)(a1 + 1644) = 0;
    v5 = 1;
  }
  KeReleaseSpinLock(v2, v9);
  if ( v5 )
    HIDSM_AddEvent((KSPIN_LOCK *)(a1 + 624), 2022);
  return HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8, a2);
}
