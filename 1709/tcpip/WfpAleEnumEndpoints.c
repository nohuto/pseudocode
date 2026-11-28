/*
 * XREFs of WfpAleEnumEndpoints @ 0x1C01510BC
 * Callers:
 *     WfpAleProcessEndpointEnumIoctl @ 0x1C015A2EC (WfpAleProcessEndpointEnumIoctl.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     InetInspectDereferenceEndpoint @ 0x1C011CFC0 (InetInspectDereferenceEndpoint.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C014B5E0 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C0150BE4 (WfpAleCopyEndpointToPublic.c)
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x1C0150E18 (WfpAleDoesEndpointMatchEnumTemplate.c)
 *     WfpHashtableIteratorGetNext @ 0x1C0164D8C (WfpHashtableIteratorGetNext.c)
 */

__int64 __fastcall WfpAleEnumEndpoints(__int128 *a1, int a2, int *a3, __int64 a4, _DWORD *a5)
{
  void *v5; // r10
  __int64 v6; // rbx
  int v7; // r14d
  __int64 v8; // rdi
  volatile signed __int32 *v9; // rsi
  __int64 v10; // r13
  unsigned int v11; // r12d
  __int64 v12; // r15
  _RTL_DYNAMIC_HASH_TABLE *v13; // rbx
  __int64 v14; // rdi
  int v15; // eax
  BOOL v16; // eax
  unsigned int v17; // r14d
  __int64 v18; // r13
  _QWORD **v19; // rcx
  _QWORD *v20; // r15
  BOOL DoesEndpointMatchEnumTemplate; // eax
  int v23; // [rsp+38h] [rbp-81h]
  __int64 v24; // [rsp+40h] [rbp-79h] BYREF
  int v25; // [rsp+48h] [rbp-71h]
  int v26; // [rsp+4Ch] [rbp-6Dh] BYREF
  __int64 v27; // [rsp+50h] [rbp-69h] BYREF
  __int64 v28; // [rsp+58h] [rbp-61h]
  struct _KLOCK_QUEUE_HANDLE v29; // [rsp+60h] [rbp-59h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+78h] [rbp-41h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+80h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-11h] BYREF

  v5 = endpointHandleTable;
  v6 = 0LL;
  v26 = 0;
  v7 = 0;
  v8 = 0LL;
  v24 = 0LL;
  v9 = 0LL;
  v23 = 0;
  v10 = a4;
  v25 = 0;
  if ( *(_DWORD *)endpointHandleTable )
  {
    while ( 2 )
    {
      v11 = 0;
      v12 = 384 * v8;
      v28 = 384 * v8;
      RtlAcquireScalableWriteLock((__int64)v5 + 384 * v8 + 64, &v29);
      v13 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + 384 * v8 + 384);
      RtlInitEnumerationHashTable(v13, &Enumerator);
      HashTable = v13;
      while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTable, &v27) )
      {
        v14 = v27 - 520;
        if ( *(_DWORD *)(v27 - 520 + 24) != 6 || (v15 = *(_DWORD *)(v14 + 32), (v15 & 0x10) != 0) )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v27 - 520), &LockHandle);
          while ( *(_DWORD *)(v14 + 8) )
            ;
          v17 = 0;
          if ( *(_DWORD *)pRemoteEndpointTable )
          {
            do
            {
              v18 = 16LL * v17;
              v19 = (_QWORD **)(v18 + *(_QWORD *)(v14 + 560));
              v20 = *v19;
              while ( v20 != v19 )
              {
                DoesEndpointMatchEnumTemplate = WfpAleDoesEndpointMatchEnumTemplate(
                                                  v14,
                                                  (__int64)(v20 - 75),
                                                  a1,
                                                  (__int64)&v24);
                v6 = v24;
                if ( v24 )
                  goto LABEL_41;
                if ( DoesEndpointMatchEnumTemplate )
                {
                  v24 = WfpAleCopyEndpointToPublic((_QWORD *)v14, (__int64)(v20 - 75), a2, a3, a4);
                  v6 = v24;
                  if ( v24 )
                    goto LABEL_41;
                  ++v23;
                }
                ++v11;
                v20 = (_QWORD *)*v20;
                v19 = (_QWORD **)(v18 + *(_QWORD *)(v14 + 560));
              }
              ++v17;
            }
            while ( v17 < *(_DWORD *)pRemoteEndpointTable );
            v12 = v28;
            v10 = a4;
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v7 = v23;
        }
        else
        {
          if ( (v15 & 0x20) != 0 )
          {
            v9 = WfpAleAcquireStackEndpoint((_DWORD *)(v27 - 520), &v26);
            if ( v9 )
            {
              v16 = WfpAleDoesEndpointMatchEnumTemplate(v14, v14, a1, (__int64)&v24);
              v6 = v24;
              if ( v24 )
                goto LABEL_41;
              if ( v16 )
              {
                v24 = WfpAleCopyEndpointToPublic((_QWORD *)v14, v14, a2, a3, v10);
                v6 = v24;
                if ( v24 )
                {
LABEL_41:
                  LODWORD(v8) = v25;
                  goto LABEL_34;
                }
                v23 = ++v7;
              }
              if ( v9 != (volatile signed __int32 *)-1LL )
                InetInspectDereferenceEndpoint((__int64)v9, v26);
              v9 = 0LL;
            }
          }
          ++v11;
        }
        if ( v11 >= 0x64 )
        {
          KeReleaseInStackQueuedSpinLock(&v29);
          RtlAcquireScalableWriteLock((__int64)endpointHandleTable + v12 + 64, &v29);
          v11 = 0;
        }
      }
      RtlEndEnumerationHashTable(HashTable, &Enumerator);
      KeReleaseInStackQueuedSpinLock(&v29);
      v5 = endpointHandleTable;
      v8 = (unsigned int)(v25 + 1);
      v25 = v8;
      if ( (unsigned int)v8 < *(_DWORD *)endpointHandleTable )
        continue;
      break;
    }
    v6 = v24;
  }
  *a5 = v7;
LABEL_34:
  if ( (unsigned __int64)v9 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    InetInspectDereferenceEndpoint((__int64)v9, v26);
    v6 = v24;
  }
  if ( (unsigned int)v8 < *(_DWORD *)endpointHandleTable )
  {
    RtlEndEnumerationHashTable(HashTable, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&v29);
    v6 = v24;
  }
  if ( v6 )
    WfpReportError(v6, (int)"WfpAleEnumEndpoints");
  return v6;
}
