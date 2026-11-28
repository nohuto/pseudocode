/*
 * XREFs of NtfsUpdateFileNameInIndex @ 0x1C00EAB38
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x1C00EA1B0 (NtfsUpdateFileNameInParent.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01EF9C4 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00B7A60 (ReadIndexBuffer.c)
 *     NtfsCleanupIndexContext @ 0x1C00EB078 (NtfsCleanupIndexContext.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsReinitializeIndexContext @ 0x1C010CEBC (NtfsReinitializeIndexContext.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0182B24 (NtfsAttachCorruption_Connect.c)
 */

char __fastcall NtfsUpdateFileNameInIndex(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        void *Src,
        __int64 a5,
        char a6,
        __int64 a7)
{
  char v11; // r15
  __int64 v12; // rbx
  int v13; // r9d
  __int64 v14; // r15
  __int64 v15; // r13
  __int64 v16; // rdx
  char v17; // cl
  __int64 v18; // r8
  __int64 v19; // rdx
  char v20; // cl
  __int64 v21; // r10
  PVOID *v23; // [rsp+28h] [rbp-230h]
  int v24; // [rsp+50h] [rbp-208h]
  __int64 v25; // [rsp+70h] [rbp-1E8h]
  __int64 v26; // [rsp+70h] [rbp-1E8h]
  __int64 v27; // [rsp+78h] [rbp-1E0h]
  __int64 v28[46]; // [rsp+A0h] [rbp-1B8h] BYREF

  v25 = *(_QWORD *)(a2 + 176);
  v11 = 1;
  memset(v28, 0, sizeof(v28));
  v28[12] = (__int64)&v28[14];
  LOWORD(v28[41]) = 3;
  if ( a7 && *(_DWORD *)(a7 + 4) && *(_DWORD *)a7 == *(_DWORD *)(a2 + 652) )
  {
    v28[19] = *(_QWORD *)(a7 + 8);
    ReadIndexBuffer((__int64)a1, a2, *(PVOID *)(a7 + 16), 2, 0LL, (PVOID *)&v28[14]);
    if ( *(_QWORD *)(a7 + 8) == v28[19] )
    {
      v12 = v28[15];
      v27 = v28[15] + *(unsigned int *)(a7 + 4);
      NtfsPinMappedData(
        a1,
        a2,
        *(_QWORD *)(v28[15] + 16) << *(_BYTE *)(a2 + 677),
        *(unsigned int *)(a2 + 672),
        &v28[14]);
      NtfsWriteLog(
        (_DWORD)a1,
        a2,
        v28[14],
        20,
        (__int64)Src,
        56,
        20,
        v27 + 24,
        56,
        *(_QWORD *)(v12 + 16) << *(_BYTE *)(a2 + 677),
        0,
        v27 - v12,
        *(_DWORD *)(a2 + 672));
      memmove((void *)(v27 + 24), Src, 0x38uLL);
      goto LABEL_24;
    }
    NtfsReinitializeIndexContext(a1, v28);
  }
  FindFirstIndexEntry(a1, a2, a3, (__int64)v28);
  v11 = 0;
  if ( FindNextIndexEntry((__int64)a1, a2, a3, 0, 0, (__int64)v28, 0, 0LL) )
  {
    v14 = v28[38];
    v15 = *(_QWORD *)(v28[38] + 24);
    if ( v28[38] == v28[12] )
    {
      if ( v28[6] )
      {
        v17 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
        v18 = *(unsigned int *)(v28[4] + 16);
      }
      else
      {
        v16 = *(_QWORD *)(a2 + 168);
        v17 = *(_BYTE *)(*(_QWORD *)(v16 + 88) + 484LL);
        v18 = *(unsigned int *)(v16 + 8);
      }
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
        v18 << v17,
        *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 352LL),
        &v28[2]);
      if ( v28[6] )
      {
        v20 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
        v21 = *(unsigned int *)(v28[4] + 16);
      }
      else
      {
        v19 = *(_QWORD *)(a2 + 168);
        v20 = *(_BYTE *)(*(_QWORD *)(v19 + 88) + 484LL);
        v21 = *(unsigned int *)(v19 + 8);
      }
      NtfsWriteLog(
        (_DWORD)a1,
        *(_QWORD *)(v25 + 48),
        v28[2],
        19,
        (__int64)Src,
        56,
        19,
        v15 + 24,
        56,
        v21 << v20,
        LOWORD(v28[0]) - LOWORD(v28[1]),
        v15 - LOWORD(v28[0]),
        *(_DWORD *)(v25 + 352));
      if ( a7 )
        *(_DWORD *)(a7 + 4) = 0;
    }
    else
    {
      v26 = *(_QWORD *)(v28[38] + 8);
      NtfsPinMappedData(a1, a2, *(_QWORD *)(v26 + 16) << *(_BYTE *)(a2 + 677), *(unsigned int *)(a2 + 672), v28[38]);
      NtfsWriteLog(
        (_DWORD)a1,
        a2,
        *(_QWORD *)v14,
        20,
        (__int64)Src,
        56,
        20,
        v15 + 24,
        56,
        *(_QWORD *)(v26 + 16) << *(_BYTE *)(a2 + 677),
        0,
        *(_WORD *)(v14 + 24) - v26,
        *(_DWORD *)(a2 + 672));
      if ( a7 )
      {
        *(_DWORD *)a7 = *(_DWORD *)(a2 + 652);
        *(_DWORD *)(a7 + 4) = *(_DWORD *)(v14 + 24) - *(_DWORD *)(v14 + 8);
        *(_QWORD *)(a7 + 8) = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL);
        *(_QWORD *)(a7 + 16) = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 16LL);
      }
    }
    memmove((void *)(v15 + 24), Src, 0x38uLL);
    v11 = 1;
  }
  else if ( !a6 )
  {
    NtfsAttachCorruption_Connect(
      (int)a1,
      *(_DWORD *)(a2 + 168) + 8,
      1312299,
      v13,
      *(_QWORD *)(a2 + 168) + 8LL,
      (__int64)v23,
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256),
      *(_QWORD *)(a2 + 168) + 8LL,
      v24,
      a5);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x10F0014062BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 1312299LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1312299LL);
  }
LABEL_24:
  NtfsCleanupIndexContext(a1, v28);
  return v11;
}
