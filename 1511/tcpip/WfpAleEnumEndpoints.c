/*
 * XREFs of WfpAleEnumEndpoints @ 0x1C013F438
 * Callers:
 *     WfpAleProcessEndpointEnumIoctl @ 0x1C0146DEC (WfpAleProcessEndpointEnumIoctl.c)
 * Callees:
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0057BC0 (RtlAcquireScalableWriteLock.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0113E70 (InetInspectDereferenceEndpoint.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C013A7D0 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C013EF50 (WfpAleCopyEndpointToPublic.c)
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x1C013F184 (WfpAleDoesEndpointMatchEnumTemplate.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014DC18 (WfpHashtableIteratorGetNext.c)
 */

__int64 __fastcall WfpAleEnumEndpoints(__int128 *a1, int a2, int *a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  int v7; // r12d
  __int64 v8; // rsi
  __int64 v9; // r13
  __int64 v10; // r14
  unsigned int v11; // r15d
  _RTL_DYNAMIC_HASH_TABLE *v12; // rbx
  __int64 v13; // rdi
  int v14; // eax
  BOOL v15; // eax
  _QWORD *v16; // r14
  BOOL DoesEndpointMatchEnumTemplate; // eax
  __int64 v19; // [rsp+38h] [rbp-61h] BYREF
  int v20; // [rsp+40h] [rbp-59h]
  int v21; // [rsp+44h] [rbp-55h] BYREF
  __int64 v22; // [rsp+48h] [rbp-51h]
  __int64 v23; // [rsp+50h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-41h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+70h] [rbp-29h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+78h] [rbp-21h] BYREF

  v5 = 0LL;
  v21 = 0;
  v6 = 0LL;
  v7 = 0;
  v19 = 0LL;
  v8 = 0LL;
  v20 = 0;
  v9 = a4;
  if ( *(_DWORD *)endpointHandleTable )
  {
    while ( 2 )
    {
      v10 = 384 * v6;
      v22 = 384 * v6;
      v11 = 0;
      RtlAcquireScalableWriteLock((__int64)endpointHandleTable + 384 * v6 + 64, &LockHandle);
      v12 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + 384 * v6 + 384);
      RtlInitEnumerationHashTable(v12, &Enumerator);
      HashTable = v12;
      while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTable, &v23) )
      {
        v13 = v23 - 472;
        if ( *(_DWORD *)(v23 - 472 + 24) != 6 || (v14 = *(_DWORD *)(v13 + 32), (v14 & 0x10) != 0) )
        {
          v16 = *(_QWORD **)(v13 + 512);
          while ( v16 != (_QWORD *)(v13 + 512) )
          {
            DoesEndpointMatchEnumTemplate = WfpAleDoesEndpointMatchEnumTemplate(
                                              v13,
                                              (__int64)(v16 - 69),
                                              a1,
                                              (__int64)&v19);
            v5 = v19;
            if ( v19 )
              goto LABEL_36;
            if ( DoesEndpointMatchEnumTemplate )
            {
              v19 = WfpAleCopyEndpointToPublic((_QWORD *)v13, (__int64)(v16 - 69), a2, a3, a4);
              v5 = v19;
              if ( v19 )
                goto LABEL_36;
              ++v7;
            }
            v16 = (_QWORD *)*v16;
            ++v11;
          }
          v9 = a4;
          v10 = v22;
        }
        else
        {
          if ( (v14 & 0x20) != 0 )
          {
            v8 = WfpAleAcquireStackEndpoint(v23 - 472, &v21);
            if ( v8 )
            {
              v15 = WfpAleDoesEndpointMatchEnumTemplate(v13, v13, a1, (__int64)&v19);
              v5 = v19;
              if ( v19 )
                goto LABEL_36;
              if ( v15 )
              {
                v19 = WfpAleCopyEndpointToPublic((_QWORD *)v13, v13, a2, a3, v9);
                v5 = v19;
                if ( v19 )
                {
LABEL_36:
                  LODWORD(v6) = v20;
                  goto LABEL_29;
                }
                ++v7;
              }
              if ( v8 != -1 )
                InetInspectDereferenceEndpoint(v8, v21);
              v8 = 0LL;
            }
          }
          ++v11;
        }
        if ( v11 >= 0x64 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          RtlAcquireScalableWriteLock((__int64)endpointHandleTable + v10 + 64, &LockHandle);
          v11 = 0;
        }
      }
      RtlEndEnumerationHashTable(HashTable, &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v6 = (unsigned int)(v20 + 1);
      v20 = v6;
      if ( (unsigned int)v6 < *(_DWORD *)endpointHandleTable )
        continue;
      break;
    }
    v5 = v19;
  }
  *a5 = v7;
LABEL_29:
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    InetInspectDereferenceEndpoint(v8, v21);
    v5 = v19;
  }
  if ( (unsigned int)v6 < *(_DWORD *)endpointHandleTable )
  {
    RtlEndEnumerationHashTable(HashTable, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v5 = v19;
  }
  if ( v5 )
    WfpReportError(v5, (int)"WfpAleEnumEndpoints");
  return v5;
}
