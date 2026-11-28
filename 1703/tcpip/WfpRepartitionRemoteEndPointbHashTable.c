/*
 * XREFs of WfpRepartitionRemoteEndPointbHashTable @ 0x1C014E628
 * Callers:
 *     WfpAlePartitionProcessorAddHandler @ 0x1C014E304 (WfpAlePartitionProcessorAddHandler.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpRepartitionRemoteEndPointbHashTable(unsigned int a1)
{
  __int64 v2; // rsi
  _RTL_DYNAMIC_HASH_TABLE *i; // rcx
  char *v4; // rax
  __int64 v5; // rdi
  ULONG_PTR *p_Signature; // rcx
  ULONG_PTR Signature; // rdx
  _LIST_ENTRY *Flink; // rax
  char *v9; // rdx
  char **v10; // rax
  _LIST_ENTRY *v11; // rbp
  _LIST_ENTRY *p_Linkage; // rax
  _LIST_ENTRY *v13; // rdx
  _LIST_ENTRY *Blink; // rcx
  __int64 v15; // rdi
  _LIST_ENTRY *v16; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-30h] BYREF

  v2 = 9LL * a1;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 72 * a1 + 24), &Enumerator);
  for ( i = (_RTL_DYNAMIC_HASH_TABLE *)((char *)pRemoteEndpointTable + 8 * v2 + 24);
        ;
        i = (_RTL_DYNAMIC_HASH_TABLE *)&v4[8 * v2 + 24] )
  {
    v17 = RtlEnumerateEntryHashTable(i, &Enumerator);
    if ( !v17 )
      break;
    v4 = (char *)pRemoteEndpointTable;
    v5 = (unsigned int)LOWORD(v17->Signature) & *((_DWORD *)pRemoteEndpointTable + 2);
    if ( (_DWORD)v5 != a1 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 8 * v2 + 24), v17, 0LL);
      RtlInsertEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 72 * v5 + 24),
        v17,
        v17->Signature,
        0LL);
      p_Signature = &v17[-3].Signature;
      Signature = v17[-3].Signature;
      Flink = v17[-2].Linkage.Flink;
      if ( *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(Signature + 8) != (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v17[-3].Signature
        || (ULONG_PTR *)Flink->Flink != p_Signature )
      {
        __fastfail(3u);
      }
      Flink->Flink = (_LIST_ENTRY *)Signature;
      *(_QWORD *)(Signature + 8) = Flink;
      v9 = (char *)pRemoteEndpointTable + 72 * v5 + 64;
      v10 = (char **)*((_QWORD *)v9 + 1);
      if ( *v10 != v9 )
        __fastfail(3u);
      *p_Signature = (ULONG_PTR)v9;
      p_Signature[1] = (ULONG_PTR)v10;
      *v10 = (char *)p_Signature;
      *((_QWORD *)v9 + 1) = p_Signature;
      v11 = v17[-3].Linkage.Flink;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11, &LockHandle);
      while ( LODWORD(v11->Blink) )
        ;
      p_Linkage = &v17[1].Linkage;
      v13 = v17[1].Linkage.Flink;
      Blink = v17[1].Linkage.Blink;
      if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v13->Blink != &v17[1] || Blink->Flink != p_Linkage )
        __fastfail(3u);
      Blink->Flink = v13;
      v13->Blink = Blink;
      v15 = (__int64)&v11[35].Flink[v5];
      v16 = *(_LIST_ENTRY **)(v15 + 8);
      if ( v16->Flink != (_LIST_ENTRY *)v15 )
        __fastfail(3u);
      v17[1].Linkage.Blink = v16;
      p_Linkage->Flink = (_LIST_ENTRY *)v15;
      v16->Flink = p_Linkage;
      *(_QWORD *)(v15 + 8) = p_Linkage;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v4 = (char *)pRemoteEndpointTable;
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 8 * v2 + 24), &Enumerator);
}
