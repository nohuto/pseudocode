/*
 * XREFs of HidpAsynchronousCallCompletion @ 0x1C0008680
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002F30 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HIDSM_AddEvent @ 0x1C00078CC (HIDSM_AddEvent.c)
 *     HidpDbgBreak @ 0x1C001287C (HidpDbgBreak.c)
 */

__int64 __fastcall HidpAsynchronousCallCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // bp
  KIRQL v6; // r14
  bool v7; // zf

  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 312));
  if ( *(int *)(a3 + 1740) <= 0 )
    HidpDbgBreak("Invalid InFlightIoCount");
  v7 = (*(_DWORD *)(a3 + 1740))-- == 1;
  if ( v7 && *(_BYTE *)(a3 + 1652) )
  {
    *(_BYTE *)(a3 + 1652) = 0;
    v5 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 312), v6);
  if ( v5 )
    HIDSM_AddEvent((KSPIN_LOCK *)(a3 + 632), 2022);
  HidpFdoReleasePoFxPowerReferenceWithTag(a3, 8, a2);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  return 0LL;
}
