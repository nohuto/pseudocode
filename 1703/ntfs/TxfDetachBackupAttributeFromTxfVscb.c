/*
 * XREFs of TxfDetachBackupAttributeFromTxfVscb @ 0x1C0048370
 * Callers:
 *     TxfDeleteTxfVscb @ 0x1C014BAA8 (TxfDeleteTxfVscb.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01FB07C (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfUndoMoveAttr @ 0x1C0208F18 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfDecrementBackupAttributeDependencies @ 0x1C004833C (TxfDecrementBackupAttributeDependencies.c)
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
      v5 = v3[3];
      if ( *(_WORD *)v5 != 1794 )
        v5 = *(_QWORD *)(v5 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v5 + 104));
    }
    ObDereferenceObjectDeferDelete(v3);
  }
}
