/*
 * XREFs of NtfsReinitializeIndexContext @ 0x1C00EDB74
 * Callers:
 *     NtOfsDeleteRecords @ 0x1C0092924 (NtOfsDeleteRecords.c)
 *     NtOfsFindRecord @ 0x1C00B34D4 (NtOfsFindRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00B554C (NtfsUpdateFileNameInIndex.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00CDAC0 (NtfsRetrieveOtherFileName.c)
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00EAC20 (NtfsRestartIndexEnumeration.c)
 *     NtOfsAddRecords @ 0x1C00ECFC0 (NtOfsAddRecords.c)
 *     NtOfsReadRecords @ 0x1C00ED758 (NtOfsReadRecords.c)
 *     NtfsCleanupAfterEnumeration @ 0x1C01ABF54 (NtfsCleanupAfterEnumeration.c)
 *     NtOfsUpdateRecord @ 0x1C01EBDC4 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 */

void *__fastcall NtfsReinitializeIndexContext(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rdi
  unsigned int i; // edi
  unsigned __int64 v5; // rsi
  __int64 v7; // rcx
  struct _ERESOURCE *v8; // rcx

  v3 = a1;
  if ( (*(_BYTE *)(a2 + 330) & 1) != 0 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1[8] + 616LL));
    *(_WORD *)(a2 + 330) &= ~1u;
  }
  if ( *(_QWORD *)(a2 + 352) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v3[8] + 616LL));
    --*(_DWORD *)(*(_QWORD *)(a2 + 352) + 28LL);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v3[8] + 616LL));
    v7 = *(_QWORD *)(a2 + 352);
    if ( *(_WORD *)v7 == 1794 )
      v8 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 96) + 64LL);
    else
      v8 = *(struct _ERESOURCE **)(v7 + 8);
    ExReleaseResourceLite(v8);
    *(_QWORD *)(a2 + 352) = 0LL;
  }
  for ( i = 0; i < *(unsigned __int16 *)(a2 + 328); ++i )
  {
    v5 = (unsigned __int64)i << 6;
    a1 = *(_QWORD **)(v5 + *(_QWORD *)(a2 + 96));
    if ( a1 )
    {
      CcUnpinData(a1);
      *(_QWORD *)(v5 + *(_QWORD *)(a2 + 96)) = 0LL;
    }
  }
  NtfsCleanupAttributeContext((__int64)a1, (_QWORD *)a2);
  return memset((void *)a2, 0, 0x58uLL);
}
