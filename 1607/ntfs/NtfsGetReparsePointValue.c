/*
 * XREFs of NtfsGetReparsePointValue @ 0x1C010946C
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00A229C (NtfsOverwriteAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsAccessCheck @ 0x1C00BDF70 (NtfsAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00DB900 (NtfsEffectiveMode.c)
 *     NtfsAddScbToFspClose @ 0x1C00EFFC8 (NtfsAddScbToFspClose.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C0109A78 (NtfsLookupOpenReparseEcp.c)
 *     TxfUseCurrentFileInfo @ 0x1C0109B38 (TxfUseCurrentFileInfo.c)
 *     NtfsMoveFcbToDelayedCloseQueueTail @ 0x1C01822AC (NtfsMoveFcbToDelayedCloseQueueTail.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsGetReparsePointValue(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, __int16 a5, char a6)
{
  __int64 v9; // rcx
  __int64 v10; // rbx
  int v11; // r9d
  __int64 v12; // rcx
  ULONG v13; // r13d
  PREPARSE_DATA_BUFFER v14; // r12
  NTSTATUS v15; // eax
  bool v16; // r14
  _REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *p_SymbolicLinkReparseBuffer; // r9
  __int64 v18; // rdx
  __int64 v19; // rax
  char v20; // al
  int v21; // r10d
  signed __int32 v22; // eax
  int v23; // ebx
  ULONG v24; // ebx
  PVOID PoolWithTag; // rax
  __int64 v26; // rdx
  _BYTE *v27; // rsi
  PSLIST_ENTRY Scb; // rax
  size_t v30; // [rsp+40h] [rbp-D8h]
  char v31; // [rsp+50h] [rbp-C8h]
  unsigned __int32 v32; // [rsp+54h] [rbp-C4h]
  __int64 v33; // [rsp+58h] [rbp-C0h]
  PVOID Bcb; // [rsp+60h] [rbp-B8h] BYREF
  ULONG BufferLength; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+70h] [rbp-A8h] BYREF
  PREPARSE_DATA_BUFFER v37; // [rsp+78h] [rbp-A0h]
  PREPARSE_DATA_BUFFER ReparseBuffer[2]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v39[12]; // [rsp+90h] [rbp-88h] BYREF

  v31 = 0;
  Bcb = 0LL;
  v36 = 0LL;
  memset(v39, 0, 0x58uLL);
  if ( !(unsigned int)TxfUseCurrentFileInfo(a1, a4, 1LL, *(_QWORD *)(a2 + 184)) )
  {
    v9 = *(_QWORD *)(a4 + 296);
    if ( (*(_DWORD *)(v9 + 4) & 0x40000) != 0 )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 8LL);
      v33 = v10;
      NtfsAcquireSharedFcb(a1, v10, 0LL, 1);
      v31 = 1;
      if ( (*(_DWORD *)(v10 + 160) & 0x400) != 0 )
        goto LABEL_6;
      NtfsReleaseFcb(a1, v10);
      v31 = 0;
    }
  }
  v10 = a4;
  v33 = a4;
LABEL_6:
  LODWORD(v30) = 0;
  if ( !NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, v30, (__int64)v39) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 675741, v11, v10 + 8, v10);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6B000A4F9DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 675741LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v33, 675741LL);
  }
  NtfsMapAttributeValue(a1, v10, ReparseBuffer, &BufferLength, &Bcb, (int **)v39);
  v13 = BufferLength;
  if ( BufferLength > 0x4000 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 675775LL);
    v32 = -1073741192;
LABEL_14:
    v10 = v33;
    goto LABEL_65;
  }
  v14 = ReparseBuffer[0];
  v37 = ReparseBuffer[0];
  v15 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer[0]);
  v32 = v15;
  if ( v15 < 0 )
  {
    if ( a6 )
    {
      v12 = *(_QWORD *)(a2 + 176);
      if ( (*(_DWORD *)(v12 + 16) & 0x200000) != 0 )
        v15 = 0;
      v32 = v15;
    }
    if ( NtfsStatusDebugFlags && v32 )
      NtfsStatusTraceAndDebugInternal(0LL, v32, 675809LL);
    goto LABEL_14;
  }
  v16 = 1;
  if ( v13 < (unsigned int)v14->ReparseDataLength + 24 )
    p_SymbolicLinkReparseBuffer = 0LL;
  else
    p_SymbolicLinkReparseBuffer = (_REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *)&v14->SymbolicLinkReparseBuffer;
  NtfsLookupOpenReparseEcp(a1, a2, v14->ReparseTag, p_SymbolicLinkReparseBuffer);
  v19 = *(_QWORD *)(a2 + 208);
  if ( v19 )
  {
    *(_DWORD *)(v19 + 20) |= 1u;
    if ( a6 )
    {
      if ( (*(_DWORD *)(v10 + 160) & 0x10000000) == 0
        || !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a2 + 204), v18)
        || (v12 = *(unsigned int *)(*(_QWORD *)(a2 + 208) + 20LL), (v12 & 8) == 0) )
      {
        v16 = 0;
      }
    }
  }
  else if ( a6 && (*(_DWORD *)(v10 + 160) & 0x10000000) != 0 )
  {
    v16 = (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a2 + 204), v18) == 0;
  }
  if ( !v16 || a6 && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000) != 0 )
  {
    v32 = 0;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 675861LL);
    v32 = 260;
    if ( (*(_BYTE *)(a3[23] + 2LL) & 4) != 0 )
      a5 += *(_WORD *)(a2 + 84) - *(_WORD *)(a2 + 16);
    if ( !a5 && v37->ReparseTag == -1610612733 )
      NtfsAccessCheck(
        a1,
        a2,
        (_QWORD *)a4,
        0LL,
        (__int64)a3,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL) + 8LL) + 24LL),
        1);
    if ( v37->ReparseTag == -1610612733 || v37->ReparseTag == -1610612724 )
    {
      if ( (*(_DWORD *)(a4 + 4) & 8) == 0 )
        NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a4, 0LL, 0LL);
      v20 = NtfsEffectiveMode((__int64)a3);
      v22 = IoCheckRedirectionTrustLevel((unsigned int)(v21 + 1), (unsigned int)v20, 0LL);
      v23 = v22;
      if ( v22 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v22, 675968LL);
        NtfsRaiseStatusInternal(a1, v23, 0, 0, 675968LL);
      }
    }
    v24 = BufferLength;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, BufferLength, 0x4346744Eu);
    a3[20] = PoolWithTag;
    memmove(PoolWithTag, ReparseBuffer[0], v24);
    v12 = a3[20];
    *(_WORD *)(v12 + 6) = a5;
    if ( !*(_BYTE *)(a1 + 24) && *(_DWORD *)v12 == -1610612724 )
      *(_DWORD *)(v12 + 16) |= *(unsigned __int8 *)(a4 + 36) << 28;
    v26 = *(_QWORD *)(a2 + 208);
    if ( v26 && *(int *)(v26 + 20) < 0 )
      *(_WORD *)(v26 + 42) = a5;
    a3[7] = *(unsigned int *)v12;
    v10 = v33;
    if ( *(_DWORD *)(v33 + 244) )
    {
      NtfsMoveFcbToDelayedCloseQueueTail(v33);
    }
    else if ( !*(_DWORD *)(v33 + 20) )
    {
      NtfsInitializeIrpContext(0LL, 1, 0, (void **)&v36);
      v27 = (_BYTE *)v36;
      if ( v36 )
      {
        Scb = NtfsCreateScb(a1, v33, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        NtfsAddScbToFspClose(a1, Scb, 1, 1, v27);
        v36 = 0LL;
      }
    }
  }
LABEL_65:
  if ( v36 )
    NtfsCleanupIrpContext(v36, 1LL);
  if ( v39[2] )
  {
    v12 = (__int64)Bcb;
    if ( !Bcb )
      goto LABEL_72;
    CcUnpinData(Bcb);
  }
  else
  {
    v39[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_72:
  NtfsCleanupAttributeContext(v12, v39);
  if ( v31 )
    NtfsReleaseFcb(a1, v10);
  return v32;
}
