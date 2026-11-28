/*
 * XREFs of NtfsGetReparsePointValue @ 0x1C0112A50
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsOverwriteAttr @ 0x1C00E2C80 (NtfsOverwriteAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsAccessCheck @ 0x1C00F4F80 (NtfsAccessCheck.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C0112F38 (NtfsLookupOpenReparseEcp.c)
 *     TxfUseCurrentFileInfo @ 0x1C0113000 (TxfUseCurrentFileInfo.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsGetReparsePointValue(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, __int16 a5, char a6)
{
  __int64 v10; // r14
  int v11; // r9d
  __int64 v12; // rcx
  ULONG v13; // r12d
  PREPARSE_DATA_BUFFER v14; // r14
  NTSTATUS v15; // eax
  bool v16; // bl
  _REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *p_SymbolicLinkReparseBuffer; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  ULONG v20; // ebx
  PVOID PoolWithTag; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // r8
  __int64 v26; // r8
  size_t v28; // [rsp+40h] [rbp-C8h]
  char v29; // [rsp+50h] [rbp-B8h]
  unsigned __int32 v30; // [rsp+54h] [rbp-B4h]
  __int64 v31; // [rsp+58h] [rbp-B0h]
  PVOID Bcb; // [rsp+60h] [rbp-A8h] BYREF
  ULONG BufferLength; // [rsp+68h] [rbp-A0h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+70h] [rbp-98h] BYREF
  PREPARSE_DATA_BUFFER v35; // [rsp+78h] [rbp-90h]
  __int64 v36[12]; // [rsp+80h] [rbp-88h] BYREF

  v29 = 0;
  Bcb = 0LL;
  memset(v36, 0, 0x58uLL);
  if ( (unsigned int)TxfUseCurrentFileInfo(a1, a4, 1LL, *(_QWORD *)(a2 + 200)) )
    goto LABEL_2;
  v23 = a4[38];
  if ( (*(_DWORD *)(v23 + 4) & 0x40000) == 0 )
    goto LABEL_2;
  v24 = *(_QWORD *)(*(_QWORD *)(v23 + 48) + 8LL);
  v31 = v24;
  NtfsAcquireSharedFcb(a1, v24, 0LL, 1);
  v29 = 1;
  if ( (*(_DWORD *)(v24 + 160) & 0x400) == 0 )
  {
    NtfsReleaseFcb(a1, v24, v25);
    v29 = 0;
LABEL_2:
    v31 = (__int64)a4;
  }
  v10 = v31 + 8;
  LODWORD(v28) = 0;
  if ( !NtfsLookupInFileRecord(a1, v31, (_DWORD *)(v31 + 8), 192, 0LL, 0LL, 0, 0LL, v28, (__int64)v36) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 675849, v11, v10, v31);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6B000A5009LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 675849LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v10, v31, 675849LL);
  }
  NtfsMapAttributeValue(a1, v31, &ReparseBuffer, &BufferLength, &Bcb, v36);
  v13 = BufferLength;
  if ( BufferLength > 0x4000 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 675883LL);
    v30 = -1073741192;
  }
  else
  {
    v14 = ReparseBuffer;
    v35 = ReparseBuffer;
    v15 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
    v30 = v15;
    if ( v15 < 0 )
    {
      if ( a6 )
      {
        v12 = *(_QWORD *)(a2 + 192);
        if ( (*(_DWORD *)(v12 + 16) & 0x200000) != 0 )
          v15 = 0;
        v30 = v15;
      }
      if ( NtfsStatusDebugFlags && v30 )
        NtfsStatusTraceAndDebugInternal(0LL, v30, 675917LL);
    }
    else
    {
      v16 = 1;
      if ( v13 >= (unsigned int)v14->ReparseDataLength + 24 )
        p_SymbolicLinkReparseBuffer = (_REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *)&v14->SymbolicLinkReparseBuffer;
      else
        p_SymbolicLinkReparseBuffer = 0LL;
      NtfsLookupOpenReparseEcp(v12, a3, a2, v14->ReparseTag, p_SymbolicLinkReparseBuffer);
      v19 = *(_QWORD *)(a2 + 224);
      if ( v19 )
      {
        *(_DWORD *)(v19 + 20) |= 1u;
        if ( a6 )
        {
          if ( (*(_DWORD *)(v31 + 160) & 0x10000000) == 0
            || !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a2 + 220), v18)
            || (v12 = *(unsigned int *)(*(_QWORD *)(a2 + 224) + 20LL), (v12 & 8) == 0) )
          {
            v16 = 0;
          }
        }
      }
      else if ( a6 && (*(_DWORD *)(v31 + 160) & 0x10000000) != 0 )
      {
        v16 = (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a2 + 220), v18) == 0;
      }
      if ( !v16 || a6 && (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 16LL) & 0x200000) != 0 )
      {
        v30 = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 675968LL);
        v30 = 260;
        if ( (*(_BYTE *)(a3[23] + 2LL) & 4) != 0 )
          a5 += *(_WORD *)(a2 + 84) - *(_WORD *)(a2 + 16);
        if ( !a5 && v35->ReparseTag == -1610612733 )
          NtfsAccessCheck(
            a1,
            a2,
            a4,
            0LL,
            (__int64)a3,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 8LL) + 8LL) + 24LL),
            1);
        v20 = BufferLength;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, BufferLength, 0x4346744Eu);
        a3[20] = PoolWithTag;
        memmove(PoolWithTag, ReparseBuffer, v20);
        v12 = a3[20];
        *(_WORD *)(v12 + 6) = a5;
        v22 = *(_QWORD *)(a2 + 224);
        if ( v22 && *(int *)(v22 + 20) < 0 )
          *(_WORD *)(v22 + 42) = a5;
        a3[7] = *(unsigned int *)v12;
      }
    }
  }
  if ( !v36[2] )
  {
    v36[2] = (__int64)Bcb;
LABEL_53:
    Bcb = 0LL;
    goto LABEL_54;
  }
  v12 = (__int64)Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    goto LABEL_53;
  }
LABEL_54:
  NtfsCleanupAttributeContext(v12, v36);
  if ( v29 )
    NtfsReleaseFcb(a1, v31, v26);
  return v30;
}
