/*
 * XREFs of NtOfsReadRecords @ 0x1C011AEAC
 * Callers:
 *     NtfsRepairObjectId @ 0x1C00464C0 (NtfsRepairObjectId.c)
 *     NtfsQueryFsControlInfo @ 0x1C0118178 (NtfsQueryFsControlInfo.c)
 *     NtfsGetNextViewEntry @ 0x1C011A5F4 (NtfsGetNextViewEntry.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C011AC10 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01DD3FC (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01DDB70 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01DE0DC (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C01DE7C4 (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01E13C0 (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     FindNextIndexEntry @ 0x1C00BCB30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C011B2E4 (NtfsReinitializeIndexContext.c)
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
  __int64 v11; // r13
  unsigned int v13; // edi
  unsigned int v14; // r14d
  unsigned int v15; // esi
  char *PoolWithTag; // rbx
  _QWORD *v17; // rbx
  unsigned int *v18; // r13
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
  __int64 v29; // r8
  void *v30; // rcx
  int v32; // [rsp+40h] [rbp-58h]
  unsigned __int16 *v33; // [rsp+48h] [rbp-50h]
  PVOID v34; // [rsp+48h] [rbp-50h]
  char v36; // [rsp+B0h] [rbp+18h]

  v11 = a2;
  v13 = 0;
  v14 = 0;
  v32 = 0;
  v15 = 0;
  v36 = 0;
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
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v11 + 168), v11, 0);
  if ( a4 )
  {
    FindFirstIndexEntry(a1, v11, a4, (__int64)v17);
  }
  else if ( !*(_DWORD *)(*(_QWORD *)a3 + 368LL) )
  {
    v15 = -1073741197;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226099LL, 2951021LL);
    v14 = 0;
    goto LABEL_31;
  }
  v18 = a8;
  while ( v14 <= *a7 )
  {
    if ( FindNextIndexEntry((__int64)a1, a2, 0LL, 1, 0, (__int64)v17, v36, (char *)&a5) )
    {
      if ( v14 == *a7 )
        break;
      v36 = 1;
      v19 = *(unsigned __int16 **)(v17[38] + 24LL);
      v33 = v19;
      v20 = v19[5];
      LODWORD(a6) = v20;
      if ( v20 > a9 )
        break;
      memmove(a10, v19 + 8, v20);
      v21 = a10;
      *((_QWORD *)v18 + 1) = a10;
      v22 = a6;
      *v18 = a6;
      v23 = (v22 + 3) & 0xFFFFFFFC;
      v24 = &v21[v23];
      a10 = v24;
      a9 -= v23;
      v25 = v33[1];
      LODWORD(a6) = v25;
      if ( v25 > a9 )
        break;
      memmove(v24, (char *)v33 + *v33, v25);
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
        v34 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)a6, 0x7646744Eu);
        v30 = *(void **)(*(_QWORD *)a3 + 376LL);
        if ( v30 != (void *)(*(_QWORD *)a3 + 388LL) )
          ExFreePoolWithTag(v30, 0);
        *(_QWORD *)(*(_QWORD *)a3 + 376LL) = v34;
        *(_DWORD *)(*(_QWORD *)a3 + 384LL) = a6;
      }
      memmove(*(void **)(*(_QWORD *)a3 + 376LL), *((const void **)v18 + 1), *v18);
      *(_DWORD *)(*(_QWORD *)a3 + 368LL) = *v18;
      v18 += 8;
      a8 = v18;
      v32 = ++v14;
    }
    else
    {
      if ( !(_BYTE)a5 )
      {
        *(_DWORD *)(*(_QWORD *)a3 + 368LL) = 0;
        if ( v14 || !a4 )
        {
          v15 = -1073741197;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v29 = 2951089LL;
LABEL_27:
            NtfsStatusTraceAndDebugInternal(0LL, v15, v29);
          }
        }
        else
        {
          v15 = -1073741198;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v29 = 2951087LL;
            goto LABEL_27;
          }
        }
        v14 = v32;
        break;
      }
      NtfsReinitializeIndexContext(a1, v17);
      FindFirstIndexEntry(a1, a2, *(_QWORD *)a3 + 368LL, (__int64)v17);
      v36 = 1;
    }
  }
  v11 = a2;
LABEL_31:
  NtfsReinitializeIndexContext(a1, v17);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v11 + 168));
  *a7 = v14;
  if ( !v14 )
    return v15;
  return v13;
}
