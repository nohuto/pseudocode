/*
 * XREFs of HidpCheckRemoteWakeEnabled @ 0x1C000C510
 * Callers:
 *     CollectionPowerRequestCompletion @ 0x1C0004B80 (CollectionPowerRequestCompletion.c)
 *     HidpStartCollectionPDO @ 0x1C0022560 (HidpStartCollectionPDO.c)
 *     HidpQueryWmiDataBlock @ 0x1C00266D0 (HidpQueryWmiDataBlock.c)
 * Callees:
 *     <none>
 */

char __fastcall HidpCheckRemoteWakeEnabled(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  __int64 v2; // rbx
  KIRQL v3; // al

  v1 = (KSPIN_LOCK *)(a1 + 88);
  v2 = a1;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
  LOBYTE(v2) = *(_BYTE *)(v2 + 80);
  KeReleaseSpinLock(v1, v3);
  return v2;
}
