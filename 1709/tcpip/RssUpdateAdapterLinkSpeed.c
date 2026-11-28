/*
 * XREFs of RssUpdateAdapterLinkSpeed @ 0x1C0241190
 * Callers:
 *     RssRefreshLinkState @ 0x1C0216B78 (RssRefreshLinkState.c)
 *     RssFindOrCreateAdapter @ 0x1C0216E6C (RssFindOrCreateAdapter.c)
 * Callees:
 *     <none>
 */

bool __fastcall RssUpdateAdapterLinkSpeed(__int64 a1, __int64 a2)
{
  int v3; // ebx
  KIRQL v4; // bp
  int v5; // edx
  bool v6; // bl

  if ( *(_DWORD *)(a2 + 4) == 1 )
    v3 = 2 - (*(_QWORD *)(a2 + 24) < 0x218711A00uLL);
  else
    v3 = 0;
  v4 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  v5 = *(_DWORD *)(a1 + 132);
  if ( v3 != v5 )
    *(_DWORD *)(a1 + 132) = v3;
  v6 = v3 != v5;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
  KeReleaseSpinLock(&RssReassignmentLock, v4);
  return v6;
}
