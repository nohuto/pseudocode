/*
 * XREFs of TxfInitializeTxfSystemDirectory @ 0x1C01220B4
 * Callers:
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0007058 (NtfsIncrementCloseCounts.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     TxfSecureMetadata @ 0x1C00231E4 (TxfSecureMetadata.c)
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtfsClearPerFileQuota @ 0x1C01AB8F0 (NtfsClearPerFileQuota.c)
 *     TxfDeleteTxfRmcb @ 0x1C01CBCD4 (TxfDeleteTxfRmcb.c)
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
  signed __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  size_t v19; // [rsp+60h] [rbp-C8h]
  __int64 v20; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+80h] [rbp-A8h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+98h] [rbp-90h]
  __int64 v24[12]; // [rsp+A0h] [rbp-88h] BYREF

  *(_DWORD *)&Destination.Length = 0;
  Destination.Buffer = 0LL;
  v23 = 0LL;
  v20 = 0LL;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
  v8 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, 1, 0);
  v9 = v8;
  v21 = v8;
  if ( !v8 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_16:
      v13 = v20;
      goto LABEL_26;
    }
    v17 = 2646153LL;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, v17);
    goto LABEL_16;
  }
  v10 = (PVOID *)(v8 + 280);
  v11 = *(volatile signed __int32 **)(a2 + 6320);
  if ( *v10 != v11 )
  {
    if ( v11 )
    {
      _InterlockedIncrement(v11 + 16);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 6320) + 36LL));
      v9 = v21;
    }
    if ( *v10 )
    {
      _InterlockedDecrement((volatile signed __int32 *)*v10 + 9);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v10 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v10);
      v9 = v21;
    }
    *v10 = *(PVOID *)(a2 + 6320);
  }
  v12 = *(_DWORD *)(v9 + 4);
  if ( (v12 & 0x40000) != 0 )
    *(_DWORD *)(v9 + 4) = v12 & 0xFFFBFFFF;
  *(_DWORD *)(v9 + 4) |= 0x10020000u;
  if ( *(_QWORD *)(v9 + 200) )
    NtfsClearPerFileQuota(a1, v9);
  Destination.MaximumLength = *(_WORD *)(a3 + 632) + a4->Length + 2;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, Destination.MaximumLength, 0x30667854u);
  RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(a3 + 632));
  RtlAppendUnicodeToString(&Destination, L"\\");
  RtlAppendUnicodeStringToString(&Destination, a4);
  NtfsInitializeDirectory(a1, v9, (const void **)&Destination, 0, &v20);
  v13 = v20;
  if ( !v20 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v17 = 2646211LL;
    goto LABEL_15;
  }
  v23 = v20;
  NtfsIncrementCloseCounts(v20, 1, 0);
  memset(v24, 0, 0x58uLL);
  LODWORD(v19) = 0;
  if ( NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, v19, (__int64)v24) )
  {
    NtfsUpdateScbFromAttribute(a1, v13, v24[0], v15);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v13 + 264), (struct _CC_FILE_SIZES *)(v13 + 24));
  }
  NtfsDeleteInternalAttributeStream(v14, v13, 0);
  v23 = 0LL;
  TxfSecureMetadata(a1, v9);
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupAttributeContext(v16, v24);
  NtfsCleanupIrpContext(a1, 0LL);
LABEL_26:
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  return v13;
}
