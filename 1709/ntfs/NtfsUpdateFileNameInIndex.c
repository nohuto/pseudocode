/*
 * XREFs of NtfsUpdateFileNameInIndex @ 0x1C00F6E20
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x1C00F6440 (NtfsUpdateFileNameInParent.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C020EFC8 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     FindNextIndexEntry @ 0x1C00BCB30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00BD810 (ReadIndexBuffer.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsCleanupIndexContext @ 0x1C00FABC4 (NtfsCleanupIndexContext.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsReinitializeIndexContext @ 0x1C011B2E4 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01B4F38 (NtfsAttachCorruption_Connect.c)
 */

__int64 __fastcall NtfsUpdateFileNameInIndex(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *Src,
        __int64 a5,
        char a6,
        __int64 a7)
{
  unsigned __int8 v11; // r12
  int v12; // r9d
  __int64 v13; // rbx
  __int64 v14; // r8
  int v15; // r9d
  __int64 v16; // r13
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  char v20; // cl
  __int64 v21; // r10
  const void *v22; // rbx
  LARGE_INTEGER v23; // rdx
  unsigned int v24; // ebx
  unsigned __int16 v25; // dx
  __int64 *i; // r8
  unsigned __int64 v27; // rdi
  void *v28; // rcx
  struct _ERESOURCE *v30; // rcx
  PVOID *v31; // [rsp+28h] [rbp-250h]
  int v32; // [rsp+50h] [rbp-228h]
  char v33; // [rsp+70h] [rbp-208h]
  _QWORD *Srcb; // [rsp+78h] [rbp-200h]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-1F8h] BYREF
  __int64 v37; // [rsp+88h] [rbp-1F0h]
  __int64 v38; // [rsp+90h] [rbp-1E8h]
  __int64 v39; // [rsp+98h] [rbp-1E0h]
  __int64 v40; // [rsp+A0h] [rbp-1D8h]
  __int64 v41; // [rsp+A8h] [rbp-1D0h]
  __int64 v42; // [rsp+B0h] [rbp-1C8h]
  __int64 Bcb[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v40 = a1;
  v37 = a5;
  v38 = *(_QWORD *)(a2 + 176);
  v11 = 1;
  v33 = 1;
  memset(Bcb, 0, sizeof(Bcb));
  Bcb[12] = (__int64)&Bcb[14];
  LOWORD(Bcb[41]) = 3;
  if ( a7 && *(_DWORD *)(a7 + 4) && *(_DWORD *)a7 == *(_DWORD *)(a2 + 660) )
  {
    Bcb[19] = *(_QWORD *)(a7 + 8);
    ReadIndexBuffer(a1, a2, *(void **)(a7 + 16), 2, 0LL, (PVOID *)&Bcb[14]);
    if ( *(_QWORD *)(a7 + 8) == Bcb[19] )
    {
      Srcb = (_QWORD *)Bcb[15];
      v38 = Bcb[15];
      v13 = Bcb[15] + *(unsigned int *)(a7 + 4);
      v39 = v13;
      v37 = v13 + 16;
      v14 = *(unsigned int *)(a2 + 680);
      FileOffset.QuadPart = *(_QWORD *)(Bcb[15] + 16) << *(_BYTE *)(a2 + 685);
      if ( FileOffset.QuadPart + v14 > *(_QWORD *)(a2 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 328998, v12, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050526LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 328998LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 328998LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, v14, *(_DWORD *)(a1 + 8) & 1, (PVOID *)&Bcb[14]) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329012LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329012LL);
      }
      NtfsWriteLog(
        a1,
        a2,
        Bcb[14],
        20,
        (__int64)Src,
        56,
        20,
        v13 + 24,
        56,
        Srcb[2] << *(_BYTE *)(a2 + 685),
        0,
        v13 - (_WORD)Srcb,
        *(_DWORD *)(a2 + 680));
      memmove((void *)(v13 + 24), Src, 0x38uLL);
      goto LABEL_33;
    }
    NtfsReinitializeIndexContext(a1, Bcb);
  }
  FindFirstIndexEntry((_DWORD *)a1, a2, a3, (__int64)Bcb);
  if ( FindNextIndexEntry(a1, a2, a3, 0, 0, (__int64)Bcb, 0, 0LL) )
  {
    FileOffset = (LARGE_INTEGER)Bcb[38];
    v16 = *(_QWORD *)(Bcb[38] + 24);
    v39 = v16;
    v37 = v16 + 16;
    if ( Bcb[38] == Bcb[12] )
    {
      v17 = *(_QWORD *)(a2 + 168);
      if ( Bcb[6] )
        v18 = *(unsigned int *)(Bcb[4] + 16);
      else
        v18 = *(unsigned int *)(v17 + 8);
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(v17 + 88) + 48LL),
        v18 << *(_BYTE *)(*(_QWORD *)(v17 + 88) + 484LL),
        *(unsigned int *)(*(_QWORD *)(v17 + 88) + 352LL),
        &Bcb[2]);
      v42 = Bcb[1];
      v41 = Bcb[0];
      if ( Bcb[6] )
      {
        v20 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
        v21 = *(unsigned int *)(Bcb[4] + 16);
      }
      else
      {
        v19 = *(_QWORD *)(a2 + 168);
        v20 = *(_BYTE *)(*(_QWORD *)(v19 + 88) + 484LL);
        v21 = *(unsigned int *)(v19 + 8);
      }
      v22 = Src;
      NtfsWriteLog(
        a1,
        *(_QWORD *)(v38 + 48),
        Bcb[2],
        19,
        (__int64)Src,
        56,
        19,
        v16 + 24,
        56,
        v21 << v20,
        LOWORD(Bcb[0]) - LOWORD(Bcb[1]),
        v16 - LOWORD(Bcb[0]),
        *(_DWORD *)(v38 + 352));
      if ( a7 )
        *(_DWORD *)(a7 + 4) = 0;
    }
    else
    {
      v41 = Bcb[38];
      v38 = *(_QWORD *)(Bcb[38] + 8);
      NtfsPinMappedData(a1, a2, *(_QWORD *)(v38 + 16) << *(_BYTE *)(a2 + 685), *(unsigned int *)(a2 + 680), Bcb[38]);
      v22 = Src;
      NtfsWriteLog(
        a1,
        a2,
        *(_QWORD *)FileOffset.QuadPart,
        20,
        (__int64)Src,
        56,
        20,
        v16 + 24,
        56,
        *(_QWORD *)(v38 + 16) << *(_BYTE *)(a2 + 685),
        0,
        *(_WORD *)(FileOffset.QuadPart + 24) - v38,
        *(_DWORD *)(a2 + 680));
      if ( a7 )
      {
        *(_DWORD *)a7 = *(_DWORD *)(a2 + 660);
        v23 = FileOffset;
        *(_DWORD *)(a7 + 4) = *(_DWORD *)(FileOffset.QuadPart + 24) - *(_DWORD *)(FileOffset.QuadPart + 8);
        *(_QWORD *)(a7 + 8) = *(_QWORD *)(*(_QWORD *)(v23.QuadPart + 8) + 8LL);
        *(_QWORD *)(a7 + 16) = *(_QWORD *)(*(_QWORD *)(v23.QuadPart + 8) + 16LL);
      }
    }
    memmove((void *)(v16 + 24), v22, 0x38uLL);
  }
  else
  {
    if ( !a6 )
    {
      NtfsAttachCorruption_Connect(
        a1,
        *(_DWORD *)(a2 + 168) + 8,
        1312255,
        v15,
        *(_QWORD *)(a2 + 168) + 8LL,
        (__int64)v31,
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256),
        *(_QWORD *)(a2 + 168) + 8LL,
        v32,
        v37);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10F001405FFLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1312255LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1312255LL);
    }
    v11 = 0;
    v33 = 0;
  }
LABEL_33:
  if ( (Bcb[41] & 0x10000) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
    WORD1(Bcb[41]) &= ~1u;
  }
  if ( Bcb[44] )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(Bcb[44] + 28));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
    if ( *(_WORD *)Bcb[44] == 1794 )
      v30 = (struct _ERESOURCE *)(*(_QWORD *)(Bcb[44] + 96) + 64LL);
    else
      v30 = *(struct _ERESOURCE **)(Bcb[44] + 8);
    ExReleaseResourceLite(v30);
    Bcb[44] = 0LL;
    v11 = v33;
  }
  v24 = 0;
  v25 = Bcb[41];
  for ( i = (__int64 *)Bcb[12]; v24 < v25; ++v24 )
  {
    v27 = (unsigned __int64)v24 << 6;
    v28 = *(void **)((char *)i + v27);
    if ( v28 )
    {
      CcUnpinData(v28);
      *(_QWORD *)(v27 + Bcb[12]) = 0LL;
      v25 = Bcb[41];
      i = (__int64 *)Bcb[12];
    }
  }
  if ( i != &Bcb[14] )
    ExFreePoolWithTag(i, 0);
  if ( Bcb[2] )
  {
    CcUnpinData((PVOID)Bcb[2]);
    Bcb[2] = 0LL;
  }
  if ( Bcb[5] )
  {
    CcUnpinData((PVOID)Bcb[5]);
    Bcb[5] = 0LL;
  }
  if ( Bcb[9] )
    CcUnpinData((PVOID)Bcb[9]);
  return v11;
}
