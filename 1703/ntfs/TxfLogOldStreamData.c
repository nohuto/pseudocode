/*
 * XREFs of TxfLogOldStreamData @ 0x1C01F2FA8
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C004D3E0 (TxfLogPriorToWrite.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     TxfDoWriteFileLogging @ 0x1C01F1A1C (TxfDoWriteFileLogging.c)
 *     TxfInsertNewTopsRange @ 0x1C01F2EA8 (TxfInsertNewTopsRange.c)
 *     TxfReadFileNonCached @ 0x1C01F3A80 (TxfReadFileNonCached.c)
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
  __int64 i; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 j; // r8
  __int64 v29; // r8
  unsigned int n; // edx
  BOOLEAN v31; // r15
  ULONG ii; // eax
  _BYTE *v33; // r9
  __int64 v34; // r8
  ULONG jj; // edx
  ULONG k; // edx
  unsigned int m; // edx
  PVOID v38; // rsi
  unsigned int kk; // edx
  NTSTATUS Bcb; // [rsp+20h] [rbp-D8h]
  char v41; // [rsp+51h] [rbp-A7h]
  __int64 v42; // [rsp+60h] [rbp-98h]
  BOOLEAN NewElement[4]; // [rsp+68h] [rbp-90h] BYREF
  int v44; // [rsp+6Ch] [rbp-8Ch]
  PVOID VirtualAddress; // [rsp+70h] [rbp-88h] BYREF
  PVOID inserted; // [rsp+78h] [rbp-80h]
  __int64 v47; // [rsp+80h] [rbp-78h]
  _DWORD v48[2]; // [rsp+88h] [rbp-70h] BYREF
  _DWORD *v49; // [rsp+90h] [rbp-68h]
  PVOID v50; // [rsp+98h] [rbp-60h] BYREF
  PVOID v51; // [rsp+A0h] [rbp-58h] BYREF
  PVOID Src; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-48h]
  __int64 v54; // [rsp+B8h] [rbp-40h]
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp+10h]
  LARGE_INTEGER *FileOffset; // [rsp+118h] [rbp+20h]
  BOOLEAN v57; // [rsp+170h] [rbp+78h]

  FileOffset = a4;
  FileObject = (PFILE_OBJECT)a2;
  Src = 0LL;
  VirtualAddress = 0LL;
  v51 = 0LL;
  v50 = 0LL;
  v19 = a2[3];
  v53 = *(_QWORD *)(v19 + 168);
  v54 = v53;
  v41 = 0;
  v42 = *(_QWORD *)(v53 + 288);
  v44 = 0;
  inserted = 0LL;
  v57 = 0;
  v20 = 0;
  v49 = 0LL;
  v47 = v42 + 280;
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
    v44 = 1;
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
      v49 = TxfInsertNewTopsRange(*(_QWORD *)(v42 + 16), a3, Buffer[1].ullOffset, Buffer[3].offset.idxRecord, 0LL, v48);
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v44 = 0;
    if ( a10 )
    {
      v23 = v53;
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v53 + 96) + 64LL)) )
      {
        NtfsAcquireSharedFcb(a1, v23, 0LL, 0);
        v41 = 1;
      }
    }
    else
    {
      CcMapData(FileObject, FileOffset, Length, 1u, &v51, &Src);
    }
    v24 = v42 + 280;
    v57 = ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v42 + 280) + 16LL), 1u);
    if ( a1 )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v48[1] = i;
        if ( (unsigned int)i >= 2 )
          break;
        v26 = *(_QWORD *)(a1 + 8 * i + 40);
        if ( !v26 || v26 == *(_QWORD *)(*(_QWORD *)v24 + 168LL) )
        {
          *(_QWORD *)(a1 + 8 * i + 40) = *(_QWORD *)(*(_QWORD *)v24 + 168LL);
          break;
        }
      }
    }
    CcPreparePinWrite(*(PFILE_OBJECT *)(*(_QWORD *)v24 + 264LL), a5, Length, 0, 3u, &v50, &VirtualAddress);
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
      v31 = v57;
      if ( v57 )
      {
        if ( a1 )
        {
          for ( m = 0; m < 2; ++m )
          {
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == *(_QWORD *)(*(_QWORD *)(v42 + 280) + 168LL) )
              *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v42 + 280) + 16LL));
        v31 = 0;
      }
      v38 = inserted;
      if ( !inserted )
      {
        if ( v49 )
          HIWORD(v49[4 * v48[0] + 6]) |= 1u;
        goto LABEL_65;
      }
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 152), v38);
    }
    else
    {
      if ( a1 )
      {
        for ( n = 0; n < 2; ++n )
        {
          if ( *(_QWORD *)(a1 + 8LL * n + 40) == *(_QWORD *)(*(_QWORD *)(v42 + 280) + 168LL) )
            *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v42 + 280) + 16LL));
      v31 = 0;
      for ( ii = 0; ii < v21; ii += 512 )
        ;
      if ( !inserted )
        goto LABEL_65;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v33 = inserted;
      *((CLFS_LSN *)inserted + 2) = Buffer[2];
      v33[30] |= 1u;
      v34 = 0LL;
      for ( jj = 0; jj < v21; jj += 512 )
      {
        *(_WORD *)&v33[2 * v34 + 36] = *((_WORD *)&Buffer[4].ullOffset + v34 + 2);
        v34 = (unsigned int)(v34 + 1);
      }
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
  }
  else
  {
    v31 = v57;
  }
LABEL_65:
  if ( v50 )
    CcUnpinData(v50);
  if ( v51 )
    CcUnpinData(v51);
  if ( v31 )
  {
    if ( a1 )
    {
      for ( kk = 0; kk < 2; ++kk )
      {
        if ( *(_QWORD *)(a1 + 8LL * kk + 40) == *(_QWORD *)(*(_QWORD *)(v42 + 280) + 168LL) )
          *(_QWORD *)(a1 + 8LL * kk + 40) = 0LL;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v42 + 280) + 16LL));
  }
  if ( v41 )
    NtfsReleaseFcb(a1, v53, v29);
}
