/*
 * XREFs of NtOfsUpdateRecord @ 0x1C021C598
 * Callers:
 *     NtfsGetOwnerId @ 0x1C011B610 (NtfsGetOwnerId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01DC33C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01DD3FC (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C01DE0DC (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C01DF080 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01DF67C (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C01E077C (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01E10A0 (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     FindNextIndexEntry @ 0x1C00BCB30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00BD810 (ReadIndexBuffer.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsCleanupIndexContext @ 0x1C00FABC4 (NtfsCleanupIndexContext.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsReinitializeIndexContext @ 0x1C011B2E4 (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsUpdateRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  __int64 v10; // rdx
  void *v11; // rcx
  __int64 v12; // rax
  unsigned __int16 *v13; // r12
  __int64 *v14; // rbx
  __int64 v15; // rbx
  unsigned __int16 *v16; // r12
  __int64 *v17; // r13
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // r8
  __int64 v21; // rdx
  char v22; // cl
  __int64 v23; // r9
  int v24; // [rsp+70h] [rbp-208h]
  __int64 v25; // [rsp+78h] [rbp-200h]
  __int64 v26; // [rsp+88h] [rbp-1F0h]
  __int64 v27; // [rsp+90h] [rbp-1E8h]
  __int64 v28[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v24 = 1;
  v26 = *(_QWORD *)(a2 + 176);
  memset(v28, 0, sizeof(v28));
  v28[12] = (__int64)&v28[14];
  LOWORD(v28[41]) = 3;
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 660) )
  {
    if ( a7 )
    {
      v10 = *(_QWORD *)(a7 + 16);
      v11 = *(void **)(a7 + 24);
      v28[14] = (__int64)v11;
      *(_QWORD *)(a7 + 24) = 0LL;
      v12 = *(_QWORD *)(a6 + 8);
      v28[19] = v12;
    }
    else
    {
      v28[19] = *(_QWORD *)(a6 + 8);
      ReadIndexBuffer((__int64)a1, a2, *(void **)(a6 + 16), 2, 0LL, (PVOID *)&v28[14]);
      v10 = v28[15];
      v12 = v28[19];
      v11 = (void *)v28[14];
    }
    v25 = v10;
    if ( *(_QWORD *)(a6 + 8) == v12 )
    {
      v13 = (unsigned __int16 *)(v10 + *(unsigned int *)(a6 + 4));
      if ( (unsigned int)v13[1] < *(_DWORD *)(a4 + 16) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225476LL, 2950538LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950538LL);
      }
      v14 = (__int64 *)((char *)v13 + *v13);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v10 + 16) << *(_BYTE *)(a2 + 685)),
        *(_DWORD *)(a2 + 680),
        (PVOID *)&v28[14]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        (void *)v28[14],
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v14,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v25 + 16) << *(_BYTE *)(a2 + 685),
        0,
        *(_DWORD *)(a6 + 4),
        *(_DWORD *)(a2 + 680));
      memmove((char *)v13 + *v13, *(const void **)(a4 + 24), *(unsigned int *)(a4 + 16));
      if ( a7 )
      {
        *(_QWORD *)(a7 + 24) = v28[14];
        v28[14] = 0LL;
      }
      goto LABEL_33;
    }
    if ( v11 )
    {
      CcUnpinData(v11);
      v28[14] = 0LL;
    }
  }
  do
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v28);
    if ( !FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v28, 0, 0LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226098LL, 2950847LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741198, 0, 0, 2950847LL);
    }
    v15 = v28[38];
    v16 = *(unsigned __int16 **)(v28[38] + 24);
    if ( (unsigned int)v16[1] < *(_DWORD *)(a4 + 16) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225476LL, 2950676LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950676LL);
    }
    v17 = (__int64 *)((char *)v16 + *v16);
    if ( v28[38] == v28[12] )
    {
      if ( v28[6] )
      {
        v19 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
        v20 = *(unsigned int *)(v28[4] + 16);
      }
      else
      {
        v18 = *(_QWORD *)(a2 + 168);
        v19 = *(_BYTE *)(*(_QWORD *)(v18 + 88) + 484LL);
        v20 = *(unsigned int *)(v18 + 8);
      }
      NtfsPinMappedData(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
        (LARGE_INTEGER)(v20 << v19),
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 352LL),
        (PVOID *)&v28[2]);
      if ( v28[6] )
      {
        v22 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
        v23 = *(unsigned int *)(v28[4] + 16);
      }
      else
      {
        v21 = *(_QWORD *)(a2 + 168);
        v22 = *(_BYTE *)(*(_QWORD *)(v21 + 88) + 484LL);
        v23 = *(unsigned int *)(v21 + 8);
      }
      NtfsWriteLog(
        (__int64)a1,
        *(_QWORD *)(v26 + 48),
        (void *)v28[2],
        33,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        33,
        v17,
        *(_DWORD *)(a4 + 16),
        v23 << v22,
        LOWORD(v28[0]) - LOWORD(v28[1]),
        (_WORD)v16 - LOWORD(v28[0]),
        *(_DWORD *)(v26 + 352));
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      v27 = *(_QWORD *)(v28[38] + 8);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v27 + 16) << *(_BYTE *)(a2 + 685)),
        *(_DWORD *)(a2 + 680),
        (PVOID *)v28[38]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        *(void **)v15,
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v17,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v27 + 16) << *(_BYTE *)(a2 + 685),
        0,
        *(_WORD *)(v15 + 24) - v27,
        *(_DWORD *)(a2 + 680));
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 660);
        *(_DWORD *)(a6 + 4) = *(_DWORD *)(v15 + 24) - *(_DWORD *)(v15 + 8);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 16LL);
      }
    }
    memmove((char *)v16 + *v16, *(const void **)(a4 + 24), *(unsigned int *)(a4 + 16));
    NtfsReinitializeIndexContext(a1, (__int64)v28);
    a4 += 32LL;
    --v24;
  }
  while ( v24 );
LABEL_33:
  NtfsCleanupIndexContext((__int64)a1, (__int64)v28);
}
