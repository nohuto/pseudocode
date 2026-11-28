/*
 * XREFs of PmInvalidateSnapshotDataCache @ 0x1C0009770
 * Callers:
 *     PmSetSnapshotData @ 0x1C00097C8 (PmSetSnapshotData.c)
 * Callees:
 *     <none>
 */

void __fastcall PmInvalidateSnapshotDataCache(__int64 a1)
{
  KIRQL v2; // al
  void *v3; // rcx
  KIRQL v4; // si

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
  v3 = *(void **)(a1 + 856);
  v4 = v2;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(a1 + 856) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), v4);
}
