/*
 * XREFs of TxfDetachBackupAttributeFromTxfVscb @ 0x1C0044E38
 * Callers:
 *     TxfDeleteTxfVscb @ 0x1C013326C (TxfDeleteTxfVscb.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01DAFE4 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     TxfDecrementBackupAttributeDependencies @ 0x1C0044E08 (TxfDecrementBackupAttributeDependencies.c)
 */

void __fastcall TxfDetachBackupAttributeFromTxfVscb(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  KeInitializeEvent(&Event, NotificationEvent, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a1[14] + 512LL) + 64LL) + 136LL), 1u);
  v2 = a1[14];
  v3 = (__int64 *)a1[15];
  TxfDecrementBackupAttributeDependencies(v2);
  while ( *(_DWORD *)(*(_QWORD *)(v2 + 512) + 36LL) )
  {
    KeClearEvent(&Event);
    a1[16] = &Event;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL) + 136LL));
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL) + 136LL), 1u);
  }
  a1[15] = 0LL;
  a1[14] = 0LL;
  a1[16] = 0LL;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL) + 136LL));
  if ( v3 )
  {
    if ( v3[6] )
    {
      NtfsAcquirePagingResourceExclusive(v4, v3[3], 1u);
      CcUninitializeCacheMap((PFILE_OBJECT)v3, 0LL, 0LL);
      NtfsReleasePagingResourcePriv(v5, v3[3]);
    }
    ObDereferenceObjectDeferDelete(v3);
  }
}
