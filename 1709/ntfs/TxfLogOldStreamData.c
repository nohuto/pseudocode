/*
 * XREFs of TxfLogOldStreamData @ 0x1C0201D88
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C0050894 (TxfLogPriorToWrite.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C004FDEC (NtfsAcquireScbPagingResourceShared.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     TxfDoWriteFileLogging @ 0x1C020089C (TxfDoWriteFileLogging.c)
 *     TxfInsertNewTopsRange @ 0x1C0201C88 (TxfInsertNewTopsRange.c)
 *     TxfReadFileNonCached @ 0x1C0202860 (TxfReadFileNonCached.c)
 */

void __fastcall TxfLogOldStreamData(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        PLARGE_INTEGER a5,
        ULONG Length,
        __int64 a7,
        __int64 a8,
        unsigned __int64 a9,
        int a10,
        int a11,
        int a12,
        int a13,
        __int16 a14,
        char a15,
        CLFS_LSN *Buffer)
{
  __int64 v19; // rdx
  char v20; // r15
  ULONG v21; // r14d
  unsigned __int64 v22; // rcx
  __int64 v23; // r15
  __int64 v24; // r15
  __int64 i; // rcx
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 j; // r8
  unsigned int n; // edx
  BOOLEAN v30; // r15
  ULONG ii; // eax
  _BYTE *v32; // r9
  __int64 v33; // r8
  ULONG jj; // edx
  ULONG k; // edx
  unsigned int m; // edx
  PVOID v37; // rdi
  unsigned int kk; // edx
  NTSTATUS Bcb; // [rsp+20h] [rbp-D8h]
  char v40; // [rsp+51h] [rbp-A7h]
  __int64 v41; // [rsp+60h] [rbp-98h]
  BOOLEAN NewElement[4]; // [rsp+68h] [rbp-90h] BYREF
  int v43; // [rsp+6Ch] [rbp-8Ch]
  PVOID VirtualAddress; // [rsp+70h] [rbp-88h] BYREF
  PVOID inserted; // [rsp+78h] [rbp-80h]
  __int64 v46; // [rsp+80h] [rbp-78h]
  _DWORD v47[2]; // [rsp+88h] [rbp-70h] BYREF
  _DWORD *v48; // [rsp+90h] [rbp-68h]
  PVOID v49; // [rsp+98h] [rbp-60h] BYREF
  PVOID v50; // [rsp+A0h] [rbp-58h] BYREF
  PVOID Src; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v52; // [rsp+B0h] [rbp-48h]
  __int64 v53; // [rsp+B8h] [rbp-40h]
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp+10h]
  LARGE_INTEGER *FileOffset; // [rsp+118h] [rbp+20h]
  BOOLEAN v56; // [rsp+170h] [rbp+78h]

  FileOffset = a4;
  FileObject = (PFILE_OBJECT)a2;
  Src = 0LL;
  VirtualAddress = 0LL;
  v50 = 0LL;
  v49 = 0LL;
  v19 = a2[3];
  v52 = *(_QWORD *)(v19 + 168);
  v53 = v52;
  v40 = 0;
  v41 = *(_QWORD *)(v52 + 288);
  v43 = 0;
  inserted = 0LL;
  v56 = 0;
  v20 = 0;
  v48 = 0LL;
  v46 = v41 + 280;
  if ( !Buffer && !a7 )
    return;
  if ( !a10 && !a2[6] )
  {
    NtfsCreateInternalAttributeStream(a1, v19, 0, 0, 0LL, 0LL);
    FileObject = *(PFILE_OBJECT *)(a2[3] + 264);
    a4 = FileOffset;
  }
  if ( Buffer )
  {
    Buffer[2] = CLFS_LSN_INVALID_EXT;
    BYTE6(Buffer[3].ullOffset) = 0;
    Buffer->ullOffset = (unsigned __int64)a4->QuadPart >> 12;
    v21 = Length;
    Buffer[3].offset.idxRecord = Length >> 12;
    Buffer[1].ullOffset = (unsigned int)((unsigned __int64)a5->QuadPart >> 12);
    WORD2(Buffer[3].ullOffset) = a14;
    v22 = *(_QWORD *)(a3 + 96);
    if ( a4->QuadPart + (unsigned __int64)Length <= v22 )
      Buffer[4].offset.idxRecord = Length;
    else
      Buffer[4].offset.idxRecord = v22 - a4->QuadPart;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v43 = 1;
    if ( a12 )
    {
      BYTE6(Buffer[3].ullOffset) |= 2u;
      inserted = RtlInsertElementGenericTableAvl(
                   (PRTL_AVL_TABLE)(a3 + 152),
                   Buffer,
                   16 * Buffer[3].offset.idxRecord + 36,
                   NewElement);
    }
    else
    {
      v48 = TxfInsertNewTopsRange(*(_QWORD *)(v41 + 16), a3, Buffer[1].ullOffset, Buffer[3].offset.idxRecord, 0LL, v47);
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v43 = 0;
    if ( a10 )
    {
      v23 = v52;
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v52 + 96) + 64LL)) )
      {
        NtfsAcquireSharedFcb(a1, v23, 0LL, 0);
        v40 = 1;
      }
    }
    else
    {
      CcMapData(FileObject, FileOffset, Length, 1u, &v50, &Src);
    }
    v24 = v41 + 280;
    v56 = NtfsAcquireScbPagingResourceShared(a1, *(_QWORD *)(v41 + 280));
    if ( a1 )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v47[1] = i;
        if ( (unsigned int)i >= 2 )
          break;
        v26 = *(_QWORD *)(a1 + 8 * i + 40);
        if ( !v26 || v26 == *(_QWORD *)(*(_QWORD *)v24 + 168LL) )
        {
          *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) = *(_QWORD *)(*(_QWORD *)v24 + 168LL);
          break;
        }
      }
    }
    CcPreparePinWrite(*(PFILE_OBJECT *)(*(_QWORD *)v24 + 264LL), a5, Length, 0, 3u, &v49, &VirtualAddress);
    if ( a10 )
      TxfReadFileNonCached(FileObject, FileOffset, Length, VirtualAddress, Bcb);
    else
      memmove(VirtualAddress, Src, Length);
    v27 = 0LL;
    for ( j = 0LL; (unsigned int)j < Length; j = (unsigned int)(j + 512) )
    {
      *((_WORD *)&Buffer[4].ullOffset + v27 + 2) = *(_WORD *)((char *)VirtualAddress + j);
      *(_WORD *)((char *)VirtualAddress + j) = WORD2(Buffer[3].ullOffset);
      v27 = (unsigned int)(v27 + 1);
    }
    v20 = 1;
  }
  else
  {
    v21 = Length;
  }
  TxfDoWriteFileLogging(
    a1,
    a3,
    *(_QWORD **)(*((_QWORD *)FileObject + 3) + 168LL),
    a7,
    a8,
    a9,
    (__int64)Buffer,
    a11,
    a13);
  if ( Buffer )
  {
    if ( ClfsLsnInvalid(Buffer + 2) )
    {
      if ( v20 )
      {
        for ( k = 0; k < v21; k += 512 )
          *(_WORD *)((char *)VirtualAddress + k) = 0;
      }
      v30 = v56;
      if ( v56 )
      {
        if ( a1 )
        {
          for ( m = 0; m < 2; ++m )
          {
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == *(_QWORD *)(*(_QWORD *)(v41 + 280) + 168LL) )
              *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v41 + 280) + 16LL));
        v30 = 0;
      }
      v37 = inserted;
      if ( !inserted )
      {
        if ( v48 )
          HIWORD(v48[4 * v47[0] + 6]) |= 1u;
        goto LABEL_65;
      }
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 152), v37);
    }
    else
    {
      if ( a1 )
      {
        for ( n = 0; n < 2; ++n )
        {
          if ( *(_QWORD *)(a1 + 8LL * n + 40) == *(_QWORD *)(*(_QWORD *)(v41 + 280) + 168LL) )
            *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v41 + 280) + 16LL));
      v30 = 0;
      for ( ii = 0; ii < v21; ii += 512 )
        ;
      if ( !inserted )
        goto LABEL_65;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v32 = inserted;
      *((CLFS_LSN *)inserted + 2) = Buffer[2];
      v32[30] |= 1u;
      v33 = 0LL;
      for ( jj = 0; jj < v21; jj += 512 )
      {
        *(_WORD *)&v32[2 * v33 + 36] = *((_WORD *)&Buffer[4].ullOffset + v33 + 2);
        v33 = (unsigned int)(v33 + 1);
      }
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
  }
  else
  {
    v30 = v56;
  }
LABEL_65:
  if ( v49 )
    CcUnpinData(v49);
  if ( v50 )
    CcUnpinData(v50);
  if ( v30 )
  {
    if ( a1 )
    {
      for ( kk = 0; kk < 2; ++kk )
      {
        if ( *(_QWORD *)(a1 + 8LL * kk + 40) == *(_QWORD *)(*(_QWORD *)(v41 + 280) + 168LL) )
          *(_QWORD *)(a1 + 8LL * kk + 40) = 0LL;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v41 + 280) + 16LL));
  }
  if ( v40 )
    NtfsReleaseFcb(a1, v52);
}
