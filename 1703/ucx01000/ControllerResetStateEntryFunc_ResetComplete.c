/*
 * XREFs of ControllerResetStateEntryFunc_ResetComplete @ 0x1C00137D4
 * Callers:
 *     ControllerResetStateEntryFunc_ResetComplete3 @ 0x1C0013830 (ControllerResetStateEntryFunc_ResetComplete3.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ControllerResetStateEntryFunc_ResetComplete(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al

  v1 = (KSPIN_LOCK *)(a1 + 944);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 944));
  ++*(_DWORD *)(a1 + 952);
  *(_WORD *)(a1 + 960) = 0;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 956));
  KeReleaseSpinLock(v1, v3);
  return 3957588034LL;
}
