/*
 * XREFs of RssInsertAdapter @ 0x1C02075FC
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C01DD608 (RssFindOrCreateAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall RssInsertAdapter(__int64 *a1)
{
  KIRQL v2; // al
  __int64 **v3; // rcx

  v2 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
  v3 = (__int64 **)qword_1C01B9C48;
  *a1 = (__int64)&RssAdapterList;
  a1[1] = (__int64)v3;
  if ( *v3 != &RssAdapterList )
    __fastfail(3u);
  *v3 = a1;
  qword_1C01B9C48 = (__int64)a1;
  KeReleaseSpinLock(&RssAdapterListLock, v2);
}
