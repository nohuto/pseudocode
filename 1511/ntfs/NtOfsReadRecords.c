/*
 * XREFs of NtOfsReadRecords @ 0x1C00ED758
 * Callers:
 *     NtfsRepairObjectId @ 0x1C003F660 (NtfsRepairObjectId.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C00ED4D0 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsGetNextViewEntry @ 0x1C0116C2C (NtfsGetNextViewEntry.c)
 *     NtfsQueryFsControlInfo @ 0x1C0144D28 (NtfsQueryFsControlInfo.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01AEED0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01AF624 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01AFB8C (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C01B025C (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01B2DB8 (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     FindNextIndexEntry @ 0x1C00D0710 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C00EDB74 (NtfsReinitializeIndexContext.c)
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
  unsigned __int16 *v19; // rax
  unsigned int v20; // ecx
  char *v21; // r9
  int v22; // ecx
  __int64 v23; // rax
  char *v24; // r9
  unsigned int v25; // ecx
  char *v26; // rdx
  int v27; // ecx
  unsigned int v28; // ecx
  int v29; // r8d
  PVOID v30; // rax
  void *v31; // rcx
  int v33; // [rsp+40h] [rbp-58h]
  unsigned __int16 *v34; // [rsp+48h] [rbp-50h]
  PVOID v35; // [rsp+48h] [rbp-50h]
  char v36; // [rsp+B0h] [rbp+18h]

  v14 = 0;
  v33 = 0;
  v15 = 0;
  v36 = 0;
  if ( !*(_QWORD *)a3 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x190uLL, 0x7646744Eu);
    *(_QWORD *)a3 = PoolWithTag;
    memset(PoolWithTag, 0, 0x170uLL);
    memset(PoolWithTag, 0, 0x58uLL);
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
    goto LABEL_5;
  }
  if ( *(_DWORD *)(*(_QWORD *)a3 + 368LL) )
  {
LABEL_5:
    v18 = a8;
    while ( v14 <= *a7 )
    {
      if ( FindNextIndexEntry((__int64)a1, a2, 0LL, 1, 0, (__int64)v17, v36, &a5) )
      {
        if ( v14 == *a7 )
          goto LABEL_30;
        v36 = 1;
        v19 = *(unsigned __int16 **)(v17[38] + 24LL);
        v34 = v19;
        v20 = v19[5];
        LODWORD(a6) = v20;
        if ( v20 > a9 )
          goto LABEL_30;
        memmove(a10, v19 + 8, v20);
        v21 = a10;
        *((_QWORD *)v18 + 1) = a10;
        v22 = a6;
        *v18 = a6;
        v23 = (v22 + 3) & 0xFFFFFFFC;
        v24 = &v21[v23];
        a10 = v24;
        a9 -= v23;
        v25 = v34[1];
        LODWORD(a6) = v25;
        if ( v25 > a9 )
          goto LABEL_30;
        memmove(v24, (char *)v34 + *v34, v25);
        v26 = a10;
        *((_QWORD *)v18 + 3) = a10;
        v27 = a6;
        v18[4] = a6;
        v28 = (v27 + 3) & 0xFFFFFFFC;
        a10 = &v26[v28];
        a9 -= v28;
        if ( *v18 > *(_DWORD *)(*(_QWORD *)a3 + 384LL) )
        {
          LODWORD(a6) = (*v18 + 19) & 0xFFFFFFFC;
          v30 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)a6, 0x7646744Eu);
          v35 = v30;
          v31 = *(void **)(*(_QWORD *)a3 + 376LL);
          if ( v31 != (void *)(*(_QWORD *)a3 + 388LL) )
          {
            ExFreePoolWithTag(v31, 0);
            v30 = v35;
          }
          *(_QWORD *)(*(_QWORD *)a3 + 376LL) = v30;
          *(_DWORD *)(*(_QWORD *)a3 + 384LL) = a6;
        }
        memmove(*(void **)(*(_QWORD *)a3 + 376LL), *((const void **)v18 + 1), *v18);
        *(_DWORD *)(*(_QWORD *)a3 + 368LL) = *v18;
        v18 += 8;
        a8 = v18;
        v33 = ++v14;
      }
      else
      {
        if ( !(_BYTE)a5 )
        {
          *(_DWORD *)(*(_QWORD *)a3 + 368LL) = 0;
          if ( v14 || !a4 )
          {
            v15 = -1073741197;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_16;
            v29 = 2951089;
          }
          else
          {
            v15 = -1073741198;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_16;
            v29 = 2951087;
          }
          goto LABEL_24;
        }
        NtfsReinitializeIndexContext(a1, v17);
        FindFirstIndexEntry(a1, a2, *(_QWORD *)a3 + 368LL, (__int64)v17);
        v36 = 1;
      }
    }
    goto LABEL_30;
  }
  v15 = -1073741197;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v29 = 2951021;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v29);
  }
LABEL_16:
  v14 = v33;
LABEL_30:
  NtfsReinitializeIndexContext(a1, v17);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2 + 168));
  *a7 = v14;
  if ( v14 )
    return 0;
  return v15;
}
