/*
 * XREFs of WfpAleEnumEndpoints @ 0x1C0148568
 * Callers:
 *     WfpAleProcessEndpointEnumIoctl @ 0x1C0150D9C (WfpAleProcessEndpointEnumIoctl.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 *     AleReleaseEndpointLock @ 0x1C0068020 (AleReleaseEndpointLock.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0118850 (InetInspectDereferenceEndpoint.c)
 *     AleAcquireEndpointLock @ 0x1C01391D0 (AleAcquireEndpointLock.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C0142A60 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C014808C (WfpAleCopyEndpointToPublic.c)
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x1C01482BC (WfpAleDoesEndpointMatchEnumTemplate.c)
 *     WfpHashtableIteratorGetNext @ 0x1C0157B70 (WfpHashtableIteratorGetNext.c)
 */

__int64 __fastcall WfpAleEnumEndpoints(__int128 *a1, int a2, int *a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  int v7; // r13d
  __int64 v8; // rsi
  __int64 v9; // r12
  __int64 v10; // r14
  unsigned int v11; // r15d
  _RTL_DYNAMIC_HASH_TABLE *v12; // rbx
  __int64 v13; // rdi
  int v14; // eax
  BOOL DoesEndpointMatchEnumTemplate; // eax
  _QWORD *v16; // rcx
  _DWORD *v17; // rdx
  unsigned int v18; // r12d
  _QWORD *v19; // r14
  BOOL v20; // eax
  int v22; // [rsp+38h] [rbp-81h]
  __int64 v23; // [rsp+40h] [rbp-79h] BYREF
  int v24; // [rsp+48h] [rbp-71h] BYREF
  __int64 v25; // [rsp+50h] [rbp-69h] BYREF
  __int64 v26; // [rsp+58h] [rbp-61h]
  __int64 v27; // [rsp+60h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-51h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+80h] [rbp-39h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+88h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31[3]; // [rsp+B0h] [rbp-9h] BYREF

  v5 = 0LL;
  v24 = 0;
  v6 = 0LL;
  v7 = 0;
  v23 = 0LL;
  v8 = 0LL;
  v22 = 0;
  v9 = a4;
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_32;
  while ( 1 )
  {
    v10 = 384 * v6;
    v27 = 384 * v6;
    v11 = 0;
    RtlAcquireScalableWriteLock((__int64)endpointHandleTable + 384 * v6 + 64, &LockHandle);
    v12 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + 384 * v6 + 384);
    RtlInitEnumerationHashTable(v12, &Enumerator);
    HashTable = v12;
    if ( (unsigned int)WfpHashtableIteratorGetNext(&HashTable, &v25) )
      break;
LABEL_30:
    RtlEndEnumerationHashTable(HashTable, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v6 = (unsigned int)(v6 + 1);
    v22 = v6;
    if ( (unsigned int)v6 >= *(_DWORD *)endpointHandleTable )
    {
      v5 = v23;
LABEL_32:
      *a5 = v7;
      goto LABEL_33;
    }
  }
  while ( 1 )
  {
    v13 = v25 - 472;
    if ( *(_DWORD *)(v25 - 472 + 24) != 6 )
      break;
    v14 = *(_DWORD *)(v13 + 32);
    if ( (v14 & 0x10) != 0 )
      break;
    if ( (v14 & 0x20) != 0 )
    {
      v8 = WfpAleAcquireStackEndpoint(v25 - 472, &v24);
      if ( v8 )
      {
        DoesEndpointMatchEnumTemplate = WfpAleDoesEndpointMatchEnumTemplate(v13, v13, a1, (__int64)&v23);
        v5 = v23;
        if ( v23 )
          goto LABEL_40;
        if ( DoesEndpointMatchEnumTemplate )
        {
          v23 = WfpAleCopyEndpointToPublic((_QWORD *)v13, v13, a2, a3, v9);
          v5 = v23;
          if ( v23 )
            goto LABEL_40;
          ++v7;
        }
        if ( v8 != -1 )
          InetInspectDereferenceEndpoint(v8, v24);
        v8 = 0LL;
      }
    }
    ++v11;
LABEL_26:
    if ( v11 >= 0x64 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      RtlAcquireScalableWriteLock((__int64)endpointHandleTable + v10 + 64, &LockHandle);
      v11 = 0;
    }
    if ( !(unsigned int)WfpHashtableIteratorGetNext(&HashTable, &v25) )
    {
      LODWORD(v6) = v22;
      goto LABEL_30;
    }
  }
  AleAcquireEndpointLock(v25 - 472, v31);
  v17 = pRemoteEndpointTable;
  v18 = 0;
  if ( !*(_DWORD *)pRemoteEndpointTable )
  {
LABEL_25:
    AleReleaseEndpointLock((__int64)v16, v31);
    v9 = a4;
    goto LABEL_26;
  }
  while ( 1 )
  {
    v26 = 16LL * v18;
    v16 = (_QWORD *)(*(_QWORD *)(v13 + 512) + v26);
    v19 = (_QWORD *)*v16;
    if ( (_QWORD *)*v16 != v16 )
      break;
LABEL_23:
    if ( ++v18 >= *v17 )
    {
      v10 = v27;
      goto LABEL_25;
    }
  }
  while ( 1 )
  {
    v20 = WfpAleDoesEndpointMatchEnumTemplate(v13, (__int64)(v19 - 69), a1, (__int64)&v23);
    v5 = v23;
    if ( v23 )
      break;
    if ( v20 )
    {
      v23 = WfpAleCopyEndpointToPublic((_QWORD *)v13, (__int64)(v19 - 69), a2, a3, a4);
      v5 = v23;
      if ( v23 )
        break;
      ++v7;
    }
    ++v11;
    v16 = (_QWORD *)(*(_QWORD *)(v13 + 512) + v26);
    v19 = (_QWORD *)*v19;
    if ( v19 == v16 )
    {
      v17 = pRemoteEndpointTable;
      goto LABEL_23;
    }
  }
LABEL_40:
  LODWORD(v6) = v22;
LABEL_33:
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    InetInspectDereferenceEndpoint(v8, v24);
    v5 = v23;
  }
  if ( (unsigned int)v6 < *(_DWORD *)endpointHandleTable )
  {
    RtlEndEnumerationHashTable(HashTable, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v5 = v23;
  }
  if ( v5 )
    WfpReportError(v5, (int)"WfpAleEnumEndpoints");
  return v5;
}
