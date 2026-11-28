/*
 * XREFs of WfpAleEnumEndpoints @ 0x1C014744C
 * Callers:
 *     WfpAleProcessEndpointEnumIoctl @ 0x1C01501F0 (WfpAleProcessEndpointEnumIoctl.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0116DF0 (InetInspectDereferenceEndpoint.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C0141860 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C0146F74 (WfpAleCopyEndpointToPublic.c)
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x1C01471A8 (WfpAleDoesEndpointMatchEnumTemplate.c)
 *     WfpHashtableIteratorGetNext @ 0x1C015ABC0 (WfpHashtableIteratorGetNext.c)
 */

__int64 __fastcall WfpAleEnumEndpoints(__int128 *a1, int a2, int *a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // r10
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
  _DWORD *v17; // rdx
  unsigned int v18; // r14d
  __int64 v19; // r13
  _QWORD **v20; // rcx
  _QWORD *v21; // r15
  BOOL DoesEndpointMatchEnumTemplate; // eax
  int v24; // [rsp+38h] [rbp-81h]
  __int64 v25; // [rsp+40h] [rbp-79h] BYREF
  int v26; // [rsp+48h] [rbp-71h]
  int v27; // [rsp+4Ch] [rbp-6Dh] BYREF
  __int64 v28; // [rsp+50h] [rbp-69h] BYREF
  __int64 v29; // [rsp+58h] [rbp-61h]
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+60h] [rbp-59h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+78h] [rbp-41h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+80h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-11h] BYREF

  v5 = endpointHandleTable;
  v6 = 0LL;
  v27 = 0;
  v7 = 0;
  v8 = 0LL;
  v25 = 0LL;
  v9 = 0LL;
  v24 = 0;
  v10 = a4;
  v26 = 0;
  if ( *(_DWORD *)endpointHandleTable )
  {
    while ( 2 )
    {
      v11 = 0;
      v12 = 384 * v8;
      v29 = 384 * v8;
      RtlAcquireScalableWriteLock((__int64)&v5[96 * v8 + 16], &v30);
      v13 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + 384 * v8 + 384);
      RtlInitEnumerationHashTable(v13, &Enumerator);
      HashTable = v13;
      while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTable, &v28) )
      {
        v14 = v28 - 520;
        if ( *(_DWORD *)(v28 - 520 + 24) != 6 || (v15 = *(_DWORD *)(v14 + 32), (v15 & 0x10) != 0) )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v28 - 520), &LockHandle);
          while ( *(_DWORD *)(v14 + 8) )
            ;
          v17 = pRemoteEndpointTable;
          v18 = 0;
          if ( *(_DWORD *)pRemoteEndpointTable )
          {
            while ( 1 )
            {
              v19 = 16LL * v18;
              v20 = (_QWORD **)(v19 + *(_QWORD *)(v14 + 560));
              v21 = *v20;
              if ( *v20 != v20 )
                break;
LABEL_26:
              if ( ++v18 >= *v17 )
              {
                v12 = v29;
                v10 = a4;
                goto LABEL_28;
              }
            }
            while ( 1 )
            {
              DoesEndpointMatchEnumTemplate = WfpAleDoesEndpointMatchEnumTemplate(
                                                v14,
                                                (__int64)(v21 - 75),
                                                a1,
                                                (__int64)&v25);
              v6 = v25;
              if ( v25 )
                break;
              if ( DoesEndpointMatchEnumTemplate )
              {
                v25 = WfpAleCopyEndpointToPublic((_QWORD *)v14, (__int64)(v21 - 75), a2, a3, a4);
                v6 = v25;
                if ( v25 )
                  break;
                ++v24;
              }
              ++v11;
              v21 = (_QWORD *)*v21;
              if ( v21 == (_QWORD *)(v19 + *(_QWORD *)(v14 + 560)) )
              {
                v17 = pRemoteEndpointTable;
                goto LABEL_26;
              }
            }
LABEL_41:
            v5 = endpointHandleTable;
            LODWORD(v8) = v26;
            goto LABEL_34;
          }
LABEL_28:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v7 = v24;
        }
        else
        {
          if ( (v15 & 0x20) != 0 )
          {
            v9 = WfpAleAcquireStackEndpoint((_DWORD *)(v28 - 520), &v27);
            if ( v9 )
            {
              v16 = WfpAleDoesEndpointMatchEnumTemplate(v14, v14, a1, (__int64)&v25);
              v6 = v25;
              if ( v25 )
                goto LABEL_41;
              if ( v16 )
              {
                v25 = WfpAleCopyEndpointToPublic((_QWORD *)v14, v14, a2, a3, v10);
                v6 = v25;
                if ( v25 )
                  goto LABEL_41;
                v24 = ++v7;
              }
              if ( v9 != (volatile signed __int32 *)-1LL )
                InetInspectDereferenceEndpoint((__int64)v9, v27);
              v9 = 0LL;
            }
          }
          ++v11;
        }
        if ( v11 >= 0x64 )
        {
          KeReleaseInStackQueuedSpinLock(&v30);
          RtlAcquireScalableWriteLock((__int64)endpointHandleTable + v12 + 64, &v30);
          v11 = 0;
        }
      }
      RtlEndEnumerationHashTable(HashTable, &Enumerator);
      KeReleaseInStackQueuedSpinLock(&v30);
      v5 = endpointHandleTable;
      v8 = (unsigned int)(v26 + 1);
      v26 = v8;
      if ( (unsigned int)v8 < *(_DWORD *)endpointHandleTable )
        continue;
      break;
    }
    v6 = v25;
  }
  *a5 = v7;
LABEL_34:
  if ( (unsigned __int64)v9 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    InetInspectDereferenceEndpoint((__int64)v9, v27);
    v5 = endpointHandleTable;
    v6 = v25;
  }
  if ( (unsigned int)v8 < *v5 )
  {
    RtlEndEnumerationHashTable(HashTable, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&v30);
    v6 = v25;
  }
  if ( v6 )
    WfpReportError(v6, (int)"WfpAleEnumEndpoints");
  return v6;
}
