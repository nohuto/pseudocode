/*
 * XREFs of NtOfsUpdateRecord @ 0x1C0202158
 * Callers:
 *     NtfsGetOwnerId @ 0x1C013A85C (NtfsGetOwnerId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01AA35C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01AB310 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C01AC04C (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C01AD170 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01AD7AC (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C01AE8CC (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01AF28C (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00B7A60 (ReadIndexBuffer.c)
 *     NtfsCleanupIndexContext @ 0x1C00EB078 (NtfsCleanupIndexContext.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsReinitializeIndexContext @ 0x1C010CEBC (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsUpdateRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  __int64 v10; // rdx
  void *v11; // rcx
  __int64 v12; // rax
  unsigned __int16 *v13; // r12
  unsigned int v14; // eax
  unsigned __int16 v15; // r8
  __int64 *v16; // rbx
  __int64 v17; // r12
  unsigned __int16 *v18; // rbx
  unsigned int v19; // eax
  unsigned __int16 v20; // dx
  __int64 *v21; // r13
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // r8
  __int64 v25; // rdx
  char v26; // cl
  __int64 v27; // r9
  int v28; // [rsp+70h] [rbp-208h]
  __int64 v29; // [rsp+78h] [rbp-200h]
  __int64 v30; // [rsp+88h] [rbp-1F0h]
  __int64 v31; // [rsp+90h] [rbp-1E8h]
  __int64 v32[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v28 = 1;
  v30 = *(_QWORD *)(a2 + 176);
  memset(v32, 0, sizeof(v32));
  v32[12] = (__int64)&v32[14];
  LOWORD(v32[41]) = 3;
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 652) )
  {
    if ( a7 )
    {
      v10 = *(_QWORD *)(a7 + 16);
      v11 = *(void **)(a7 + 24);
      v32[14] = (__int64)v11;
      *(_QWORD *)(a7 + 24) = 0LL;
      v12 = *(_QWORD *)(a6 + 8);
      v32[19] = v12;
    }
    else
    {
      v32[19] = *(_QWORD *)(a6 + 8);
      ReadIndexBuffer((__int64)a1, a2, *(PVOID *)(a6 + 16), 2, 0LL, (PVOID *)&v32[14]);
      v10 = v32[15];
      v12 = v32[19];
      v11 = (void *)v32[14];
    }
    v29 = v10;
    if ( *(_QWORD *)(a6 + 8) == v12 )
    {
      v13 = (unsigned __int16 *)(v10 + *(unsigned int *)(a6 + 4));
      v14 = v13[1];
      if ( v14 < *(_DWORD *)(a4 + 16) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000004, 2950561LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950561LL);
      }
      v15 = *v13;
      if ( *v13 < 0x10u || (int)(v14 + v15) > v13[4] )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 2950567LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, 0, 0, 2950567LL);
      }
      v16 = (__int64 *)((char *)v13 + v15);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v10 + 16) << *(_BYTE *)(a2 + 677)),
        *(_DWORD *)(a2 + 672),
        (PVOID *)&v32[14]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        (void *)v32[14],
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v16,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v29 + 16) << *(_BYTE *)(a2 + 677),
        0,
        *(_DWORD *)(a6 + 4),
        *(_DWORD *)(a2 + 672));
      memmove((char *)v13 + *v13, *(const void **)(a4 + 24), *(unsigned int *)(a4 + 16));
      if ( a7 )
      {
        *(_QWORD *)(a7 + 24) = v32[14];
        v32[14] = 0LL;
      }
      goto LABEL_40;
    }
    if ( v11 )
    {
      CcUnpinData(v11);
      v32[14] = 0LL;
    }
  }
  do
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v32);
    if ( !FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v32, 0, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000272, 2950882LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741198, 0, 0, 2950882LL);
    }
    v17 = v32[38];
    v18 = *(unsigned __int16 **)(v32[38] + 24);
    v19 = v18[1];
    if ( v19 < *(_DWORD *)(a4 + 16) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000004, 2950705LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950705LL);
    }
    v20 = *v18;
    if ( *v18 < 0x10u || (int)(v19 + v20) > v18[4] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 2950711LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, 0, 0, 2950711LL);
    }
    v21 = (__int64 *)((char *)v18 + v20);
    if ( v32[38] == v32[12] )
    {
      if ( v32[6] )
      {
        v23 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
        v24 = *(unsigned int *)(v32[4] + 16);
      }
      else
      {
        v22 = *(_QWORD *)(a2 + 168);
        v23 = *(_BYTE *)(*(_QWORD *)(v22 + 88) + 484LL);
        v24 = *(unsigned int *)(v22 + 8);
      }
      NtfsPinMappedData(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
        (LARGE_INTEGER)(v24 << v23),
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 352LL),
        (PVOID *)&v32[2]);
      if ( v32[6] )
      {
        v26 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
        v27 = *(unsigned int *)(v32[4] + 16);
      }
      else
      {
        v25 = *(_QWORD *)(a2 + 168);
        v26 = *(_BYTE *)(*(_QWORD *)(v25 + 88) + 484LL);
        v27 = *(unsigned int *)(v25 + 8);
      }
      NtfsWriteLog(
        (__int64)a1,
        *(_QWORD *)(v30 + 48),
        (void *)v32[2],
        33,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        33,
        v21,
        *(_DWORD *)(a4 + 16),
        v27 << v26,
        LOWORD(v32[0]) - LOWORD(v32[1]),
        (_WORD)v18 - LOWORD(v32[0]),
        *(_DWORD *)(v30 + 352));
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      v31 = *(_QWORD *)(v32[38] + 8);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v31 + 16) << *(_BYTE *)(a2 + 677)),
        *(_DWORD *)(a2 + 672),
        (PVOID *)v32[38]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        *(void **)v17,
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v21,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v31 + 16) << *(_BYTE *)(a2 + 677),
        0,
        *(_WORD *)(v17 + 24) - v31,
        *(_DWORD *)(a2 + 672));
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 652);
        *(_DWORD *)(a6 + 4) = *(_DWORD *)(v17 + 24) - *(_DWORD *)(v17 + 8);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v17 + 8) + 8LL);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(*(_QWORD *)(v17 + 8) + 16LL);
      }
    }
    memmove((char *)v18 + *v18, *(const void **)(a4 + 24), *(unsigned int *)(a4 + 16));
    NtfsReinitializeIndexContext(a1, (__int64)v32);
    a4 += 32LL;
    --v28;
  }
  while ( v28 );
LABEL_40:
  NtfsCleanupIndexContext((__int64)a1, (__int64)v32);
}
