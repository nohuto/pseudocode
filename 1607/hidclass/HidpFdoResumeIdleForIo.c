/*
 * XREFs of HidpFdoResumeIdleForIo @ 0x1C0012F20
 * Callers:
 *     HidpIrpMajorWrite @ 0x1C0001270 (HidpIrpMajorWrite.c)
 *     HidpGetDeviceString @ 0x1C00017A0 (HidpGetDeviceString.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002CE0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0005970 (HIDSM_AddEvent.c)
 *     HidpDbgBreak @ 0x1C000FAEC (HidpDbgBreak.c)
 */

__int64 __fastcall HidpFdoResumeIdleForIo(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  char v3; // di
  int v4; // edx
  KIRQL v5; // bp
  int v6; // r8d
  int v7; // r9d
  bool v8; // zf

  v1 = (KSPIN_LOCK *)(a1 + 312);
  v3 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  if ( *(int *)(a1 + 1716) <= 0 )
    HidpDbgBreak("Invalid InFlightIoCount", v4, v6, v7);
  v8 = (*(_DWORD *)(a1 + 1716))-- == 1;
  if ( v8 && *(_BYTE *)(a1 + 1628) )
  {
    *(_BYTE *)(a1 + 1628) = 0;
    v3 = 1;
  }
  KeReleaseSpinLock(v1, v5);
  if ( v3 )
    HIDSM_AddEvent((KSPIN_LOCK *)(a1 + 608), 2022);
  return HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8LL);
}
