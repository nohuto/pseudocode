/*
 * XREFs of RssRemoveAdapter @ 0x1C0241008
 * Callers:
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C021624C (RssRemoveAdapterFromBindingAndDereference.c)
 * Callees:
 *     RssCleanupStaticAdapter @ 0x1C0241C00 (RssCleanupStaticAdapter.c)
 *     RssRemoveAllProcessorsFromAdapter @ 0x1C024324C (RssRemoveAllProcessorsFromAdapter.c)
 */

char __fastcall RssRemoveAdapter(__int64 *a1)
{
  char v2; // di
  KIRQL v3; // si
  __int64 *v4; // r8
  __int64 **v5; // rdx

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
  KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
  if ( ((*((_DWORD *)a1 + 38) - 2) & 0xFFFFFFFD) != 0 )
    v2 = RssRemoveAllProcessorsFromAdapter(a1);
  else
    RssCleanupStaticAdapter(a1, 0LL);
  KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
  v4 = (__int64 *)*a1;
  if ( *(__int64 **)(*a1 + 8) != a1 || (v5 = (__int64 **)a1[1], *v5 != a1) )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = (__int64)v5;
  KeReleaseSpinLock(&RssAdapterListLock, v3);
  return v2;
}
