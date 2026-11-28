/*
 * XREFs of ControllerResetStateEntryFunc_ResetComplete @ 0x1C0012AAC
 * Callers:
 *     ControllerResetStateEntryFunc_ResetComplete3 @ 0x1C0012B00 (ControllerResetStateEntryFunc_ResetComplete3.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ControllerResetStateEntryFunc_ResetComplete(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al

  v1 = (KSPIN_LOCK *)(a1 + 896);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 896));
  ++*(_DWORD *)(a1 + 904);
  *(_WORD *)(a1 + 912) = 0;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 908));
  KeReleaseSpinLock(v1, v3);
  return 3957588034LL;
}
