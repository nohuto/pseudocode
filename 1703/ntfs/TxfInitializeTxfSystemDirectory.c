/*
 * XREFs of TxfInitializeTxfSystemDirectory @ 0x1C0121970
 * Callers:
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsIncrementCloseCounts @ 0x1C0013AB0 (NtfsIncrementCloseCounts.c)
 *     TxfSecureMetadata @ 0x1C0023F20 (TxfSecureMetadata.c)
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtfsClearPerFileQuota @ 0x1C01C9EF0 (NtfsClearPerFileQuota.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfInitializeTxfSystemDirectory(__int64 a1, __int64 a2, __int64 a3, const UNICODE_STRING *a4)
{
  __int64 v8; // rax
  __int64 v9; // rdi
  PVOID *v10; // rbx
  volatile signed __int32 *v11; // rax
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rcx
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r8
  size_t v20; // [rsp+60h] [rbp-C8h]
  __int64 v21; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+80h] [rbp-A8h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+98h] [rbp-90h]
  __int64 v25[12]; // [rsp+A0h] [rbp-88h] BYREF

  *(_DWORD *)&Destination.Length = 0;
  Destination.Buffer = 0LL;
  v24 = 0LL;
  v21 = 0LL;
  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  v8 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, 1, 0);
  v9 = v8;
  v22 = v8;
  if ( !v8 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_16:
      v13 = v21;
      goto LABEL_26;
    }
    v18 = 2646062LL;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, v18);
    goto LABEL_16;
  }
  v10 = (PVOID *)(v8 + 288);
  v11 = *(volatile signed __int32 **)(a2 + 6368);
  if ( *v10 != v11 )
  {
    if ( v11 )
    {
      _InterlockedIncrement(v11 + 16);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 6368) + 36LL));
      v9 = v22;
    }
    if ( *v10 )
    {
      _InterlockedDecrement((volatile signed __int32 *)*v10 + 9);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v10 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v10);
      v9 = v22;
    }
    *v10 = *(PVOID *)(a2 + 6368);
  }
  v12 = *(_DWORD *)(v9 + 4);
  if ( (v12 & 0x40000) != 0 )
    *(_DWORD *)(v9 + 4) = v12 & 0xFFFBFFFF;
  *(_DWORD *)(v9 + 4) |= 0x10020000u;
  if ( *(_QWORD *)(v9 + 200) )
    NtfsClearPerFileQuota(a1, v9, 0LL);
  Destination.MaximumLength = a4->Length + 2 + *(_WORD *)(a3 + 632);
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, Destination.MaximumLength, 0x30667854u);
  RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(a3 + 632));
  RtlAppendUnicodeToString(&Destination, L"\\");
  RtlAppendUnicodeStringToString(&Destination, a4);
  NtfsInitializeDirectory(a1, v9, (const void **)&Destination, 0, &v21);
  v13 = v21;
  if ( !v21 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v18 = 2646120LL;
    goto LABEL_15;
  }
  v24 = v21;
  NtfsIncrementCloseCounts(v21, 1, 0);
  memset(v25, 0, 0x58uLL);
  LODWORD(v20) = 0;
  if ( NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, v20, (__int64)v25) )
  {
    NtfsUpdateScbFromAttribute(a1, v13, v25[0], v15);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v13 + 264), (struct _CC_FILE_SIZES *)(v13 + 24));
  }
  NtfsDeleteInternalAttributeStream(v14, v13, 0, 0);
  v24 = 0LL;
  TxfSecureMetadata(a1, v9);
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupAttributeContext(v16, v25);
  NtfsCleanupIrpContext(a1, 0LL, v17);
LABEL_26:
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  return v13;
}
