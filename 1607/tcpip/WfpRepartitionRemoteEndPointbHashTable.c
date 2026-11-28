/*
 * XREFs of WfpRepartitionRemoteEndPointbHashTable @ 0x1C014F6CC
 * Callers:
 *     WfpAlePartitionProcessorAddHandler @ 0x1C014F3BC (WfpAlePartitionProcessorAddHandler.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0068020 (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLock @ 0x1C01391D0 (AleAcquireEndpointLock.c)
 */

void __fastcall WfpRepartitionRemoteEndPointbHashTable(unsigned int a1)
{
  __int64 v2; // rsi
  _RTL_DYNAMIC_HASH_TABLE *i; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  bool v5; // zf
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v6; // rdi
  char *v7; // rax
  __int64 v8; // rbx
  ULONG_PTR *p_Signature; // rcx
  ULONG_PTR Signature; // rdx
  _LIST_ENTRY *Flink; // rax
  char *v12; // rdx
  char **v13; // rax
  __int64 v14; // rbp
  _LIST_ENTRY *p_Linkage; // rax
  _LIST_ENTRY *v16; // rdx
  _LIST_ENTRY *Blink; // rcx
  __int64 v18; // rbx
  _LIST_ENTRY *v19; // rcx
  struct _KLOCK_QUEUE_HANDLE v20; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-30h] BYREF

  v2 = 9LL * a1;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 72 * a1 + 24), &Enumerator);
  for ( i = (_RTL_DYNAMIC_HASH_TABLE *)((char *)pRemoteEndpointTable + 8 * v2 + 24);
        ;
        i = (_RTL_DYNAMIC_HASH_TABLE *)&v7[8 * v2 + 24] )
  {
    v4 = RtlEnumerateEntryHashTable(i, &Enumerator);
    v5 = v4 == 0LL;
    v6 = v4;
    v7 = (char *)pRemoteEndpointTable;
    if ( v5 )
      break;
    v8 = (unsigned int)LOWORD(v6->Signature) & *((_DWORD *)pRemoteEndpointTable + 2);
    if ( (_DWORD)v8 != a1 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 8 * v2 + 24), v6, 0LL);
      RtlInsertEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 72 * v8 + 24),
        v6,
        v6->Signature,
        0LL);
      p_Signature = &v6[-3].Signature;
      Signature = v6[-3].Signature;
      Flink = v6[-2].Linkage.Flink;
      if ( *(_RTL_DYNAMIC_HASH_TABLE_ENTRY **)(Signature + 8) != (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v6[-3].Signature
        || (ULONG_PTR *)Flink->Flink != p_Signature )
      {
        __fastfail(3u);
      }
      Flink->Flink = (_LIST_ENTRY *)Signature;
      *(_QWORD *)(Signature + 8) = Flink;
      v12 = (char *)pRemoteEndpointTable + 72 * v8 + 64;
      v13 = (char **)*((_QWORD *)v12 + 1);
      if ( *v13 != v12 )
        __fastfail(3u);
      *p_Signature = (ULONG_PTR)v12;
      p_Signature[1] = (ULONG_PTR)v13;
      *v13 = (char *)p_Signature;
      *((_QWORD *)v12 + 1) = p_Signature;
      v14 = (__int64)v6[-3].Linkage.Flink;
      AleAcquireEndpointLock(v14, &v20);
      p_Linkage = &v6[1].Linkage;
      v16 = v6[1].Linkage.Flink;
      Blink = v6[1].Linkage.Blink;
      if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v16->Blink != &v6[1] || Blink->Flink != p_Linkage )
        __fastfail(3u);
      Blink->Flink = v16;
      v16->Blink = Blink;
      v18 = *(_QWORD *)(v14 + 512) + 16 * v8;
      v19 = *(_LIST_ENTRY **)(v18 + 8);
      if ( v19->Flink != (_LIST_ENTRY *)v18 )
        __fastfail(3u);
      p_Linkage->Flink = (_LIST_ENTRY *)v18;
      v6[1].Linkage.Blink = v19;
      v19->Flink = p_Linkage;
      *(_QWORD *)(v18 + 8) = p_Linkage;
      AleReleaseEndpointLock((__int64)v19, &v20);
      v7 = (char *)pRemoteEndpointTable;
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 8 * v2 + 24), &Enumerator);
}
