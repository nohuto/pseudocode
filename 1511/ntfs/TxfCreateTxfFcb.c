/*
 * XREFs of TxfCreateTxfFcb @ 0x1C00DDE60
 * Callers:
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0139A80 (TxfBuildNameWalkUpFunction.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0145B00 (TxfSetUpNtfsPtrs.c)
 *     TxfCreateBackupFile @ 0x1C01C8BD8 (TxfCreateBackupFile.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01DB9F0 (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeEresource @ 0x1C0015AAC (NtfsFreeEresource.c)
 *     NtfsAllocateEresourcePriv @ 0x1C00173A8 (NtfsAllocateEresourcePriv.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 */

_WORD *__fastcall TxfCreateTxfFcb(
        __int64 a1,
        volatile signed __int32 *a2,
        _QWORD *a3,
        __int16 a4,
        int a5,
        int NewElement)
{
  _WORD *v10; // rdi
  int v11; // esi
  struct _FAST_MUTEX *v13; // r13
  _WORD **v14; // rax
  PVOID *v15; // rbx
  __int64 v16; // rax
  _QWORD *v17; // rax
  PVOID v18; // rax
  char v19; // [rsp+20h] [rbp-58h]
  char v20; // [rsp+21h] [rbp-57h]
  _WORD *v21; // [rsp+28h] [rbp-50h]
  _WORD *Buffer; // [rsp+40h] [rbp-38h] BYREF
  char v23; // [rsp+48h] [rbp-30h]

  v19 = 0;
  v10 = 0LL;
  v11 = NewElement;
  if ( NewElement && !RtlNumberGenericTableElementsAvl((PRTL_AVL_TABLE)(a1 + 6136)) )
    return 0LL;
  v13 = (struct _FAST_MUTEX *)(a1 + 6240);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6240));
  v20 = 1;
  Buffer = (_WORD *)*a3;
  v23 = 1;
  v14 = (_WORD **)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 6136), &Buffer);
  if ( v14 )
  {
    v10 = *v14;
    ++v10[8];
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)v10 + 5) + 16LL) + 6240LL));
    v20 = 0;
    if ( a5 )
    {
      if ( !*((_QWORD *)v10 + 6) )
      {
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)v10 + 17), 1u);
        v19 = 1;
        if ( !*((_QWORD *)v10 + 6) )
        {
          v18 = ExAllocateFromNPagedLookasideList(&TxfFcbExtensionLookasideList);
          *((_QWORD *)v10 + 6) = v18;
          memset(v18, 0, 0x50uLL);
          *(CLFS_LSN *)(*((_QWORD *)v10 + 6) + 40LL) = CLFS_LSN_INVALID_EXT;
        }
      }
    }
  }
  else if ( !v11 )
  {
    if ( a5 )
    {
      v10 = ExAllocateFromNPagedLookasideList(&TxfLargeFcbLookasideList);
      v21 = v10;
      memset(v10, 0, 0xF0uLL);
      v10[1] = 240;
      *((_DWORD *)v10 + 1) |= 2u;
      *((_QWORD *)v10 + 6) = v10 + 80;
      *((CLFS_LSN *)v10 + 25) = CLFS_LSN_INVALID_EXT;
      v17 = (_QWORD *)(*((_QWORD *)v10 + 6) + 64LL);
      v17[1] = v17;
      *v17 = v17;
    }
    else
    {
      v10 = ExAllocateFromNPagedLookasideList(&TxfFcbLookasideList);
      v21 = v10;
      memset(v10, 0, 0xA0uLL);
      v10[1] = 160;
    }
    *v10 = 1812;
    *((_QWORD *)v10 + 17) = NtfsAllocateEresourcePriv();
    *((_QWORD *)v10 + 1) = *a3;
    v10[8] = 1;
    *((_QWORD *)v10 + 10) = v10 + 36;
    *((_QWORD *)v10 + 9) = v10 + 36;
    *((_QWORD *)v10 + 12) = v10 + 44;
    *((_QWORD *)v10 + 11) = v10 + 44;
    *((_QWORD *)v10 + 14) = v10 + 52;
    *((_QWORD *)v10 + 13) = v10 + 52;
    *((CLFS_LSN *)v10 + 15) = CLFS_LSN_INVALID_EXT;
    v23 = 0;
    Buffer = v10;
    RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 6136), &Buffer, 0x10u, (PBOOLEAN)&NewElement);
    if ( a2 )
    {
      _InterlockedIncrement(a2 + 16);
      _InterlockedIncrement(a2 + 8);
      v10 = v21;
    }
    v15 = (PVOID *)(v10 + 20);
    v16 = *((_QWORD *)v10 + 5);
    if ( v16 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 32));
      if ( !_InterlockedDecrement((volatile signed __int32 *)*v15 + 16) )
        TxfDeleteTxfRmcb(*v15);
      v10 = v21;
    }
    *v15 = (PVOID)a2;
    if ( (a4 & 0x400) != 0 )
      *((_DWORD *)v10 + 1) |= 0x1000000u;
  }
  if ( v19 )
    ExReleaseResourceLite(*((PERESOURCE *)v10 + 17));
  if ( v20 )
    ExReleaseFastMutexUnsafe(v13);
  return v10;
}
