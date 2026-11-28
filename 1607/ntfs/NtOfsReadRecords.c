/*
 * XREFs of NtOfsReadRecords @ 0x1C010CA38
 * Callers:
 *     NtfsRepairObjectId @ 0x1C003EDC0 (NtfsRepairObjectId.c)
 *     NtfsQueryFsControlInfo @ 0x1C010BB74 (NtfsQueryFsControlInfo.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C010C6DC (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsGetNextViewEntry @ 0x1C012AEE4 (NtfsGetNextViewEntry.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01AB310 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01ABAB4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01AC04C (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C01AC75C (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01AF5F8 (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C010CEBC (NtfsReinitializeIndexContext.c)
 */

__int64 __fastcall NtOfsReadRecords(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int *a7,
        unsigned int *a8,
        unsigned int a9,
        char *a10)
{
  unsigned int v14; // esi
  unsigned __int32 v15; // edi
  char *PoolWithTag; // rbx
  _QWORD *v17; // rbx
  unsigned int *v18; // r12
  char i; // al
  __int64 v20; // r8
  unsigned __int16 *v21; // r12
  unsigned __int64 v22; // r8
  __int64 v23; // rdx
  unsigned int *v24; // rax
  char *v25; // r9
  int v26; // ecx
  unsigned int v27; // ecx
  char *v28; // r9
  unsigned int v29; // eax
  const void **v30; // r12
  char *v31; // rdx
  int v32; // ecx
  unsigned int v33; // ecx
  PVOID v34; // rax
  void *v35; // rcx
  int v37; // [rsp+40h] [rbp-58h]
  PVOID v38; // [rsp+48h] [rbp-50h]

  v14 = 0;
  v37 = 0;
  v15 = 0;
  if ( !*(_QWORD *)a3 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x190uLL, 0x7646744Eu);
    *(_QWORD *)a3 = PoolWithTag;
    memset(PoolWithTag, 0, 0x170uLL);
    *((_QWORD *)PoolWithTag + 12) = PoolWithTag + 112;
    *((_WORD *)PoolWithTag + 164) = 3;
    *(_QWORD *)(*(_QWORD *)a3 + 376LL) = *(_QWORD *)a3 + 388LL;
    *(_DWORD *)(*(_QWORD *)a3 + 368LL) = 0;
    *(_DWORD *)(*(_QWORD *)a3 + 384LL) = 12;
  }
  v17 = *(_QWORD **)a3;
  v17[42] = a5;
  v17[43] = a6;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a2 + 168), a2, 0);
  if ( a4 )
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v17);
LABEL_9:
    v18 = a7;
    for ( i = 0; ; i = 1 )
    {
      while ( 1 )
      {
        if ( v14 > *v18 )
          goto LABEL_38;
        if ( !FindNextIndexEntry((__int64)a1, a2, 0LL, 1, 0, (__int64)v17, i, (unsigned int *)&a5) )
          break;
        if ( v14 == *v18 )
          goto LABEL_38;
        v21 = *(unsigned __int16 **)(v17[38] + 24LL);
        if ( *v21 < 0x10u || (v22 = v21[4], v21[1] + *v21 > (int)v22) || (v23 = v21[5], a6 = v23, v23 + 16 > v22) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 2951161LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, 0, 0, 2951161LL);
        }
        if ( (unsigned int)v23 > a9 )
          goto LABEL_37;
        memmove(a10, v21 + 8, (unsigned int)v23);
        v24 = a8;
        v25 = a10;
        *((_QWORD *)a8 + 1) = a10;
        v26 = (unsigned __int16)a6;
        *v24 = (unsigned __int16)a6;
        v27 = (v26 + 3) & 0xFFFFFFFC;
        v28 = &v25[v27];
        a10 = v28;
        a9 -= v27;
        v29 = v21[1];
        LODWORD(a6) = v29;
        if ( v29 > a9 )
          goto LABEL_37;
        memmove(v28, (char *)v21 + *v21, v29);
        v30 = (const void **)a8;
        v31 = a10;
        *((_QWORD *)a8 + 3) = a10;
        v32 = a6;
        *((_DWORD *)v30 + 4) = a6;
        v33 = (v32 + 3) & 0xFFFFFFFC;
        a10 = &v31[v33];
        a9 -= v33;
        if ( *(_DWORD *)v30 > *(_DWORD *)(*(_QWORD *)a3 + 384LL) )
        {
          LODWORD(a6) = (*(_DWORD *)v30 + 19) & 0xFFFFFFFC;
          v34 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)a6, 0x7646744Eu);
          v38 = v34;
          v35 = *(void **)(*(_QWORD *)a3 + 376LL);
          if ( v35 != (void *)(*(_QWORD *)a3 + 388LL) )
          {
            ExFreePoolWithTag(v35, 0);
            v34 = v38;
          }
          *(_QWORD *)(*(_QWORD *)a3 + 376LL) = v34;
          *(_DWORD *)(*(_QWORD *)a3 + 384LL) = a6;
        }
        memmove(*(void **)(*(_QWORD *)a3 + 376LL), v30[1], *(unsigned int *)v30);
        *(_DWORD *)(*(_QWORD *)a3 + 368LL) = *(_DWORD *)v30;
        a8 = (unsigned int *)(v30 + 4);
        v37 = ++v14;
        v18 = a7;
        i = 1;
      }
      if ( !(_BYTE)a5 )
        break;
      NtfsReinitializeIndexContext(a1, v17);
      FindFirstIndexEntry(a1, a2, *(_QWORD *)a3 + 368LL, (__int64)v17);
    }
    *(_DWORD *)(*(_QWORD *)a3 + 368LL) = 0;
    if ( v14 || !a4 )
    {
      v15 = -1073741197;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 2951124LL;
        goto LABEL_21;
      }
    }
    else
    {
      v15 = -1073741198;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 2951122LL;
LABEL_21:
        NtfsStatusTraceAndDebugInternal(0LL, v15, v20);
      }
    }
    v14 = v37;
    goto LABEL_38;
  }
  if ( *(_DWORD *)(*(_QWORD *)a3 + 368LL) )
    goto LABEL_9;
  v15 = -1073741197;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000273, 2951056LL);
  v14 = 0;
LABEL_37:
  v18 = a7;
LABEL_38:
  NtfsReinitializeIndexContext(a1, v17);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2 + 168));
  *v18 = v14;
  if ( v14 )
    return 0;
  return v15;
}
