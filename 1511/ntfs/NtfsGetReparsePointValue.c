/*
 * XREFs of NtfsGetReparsePointValue @ 0x1C00960EC
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C0099428 (NtfsOverwriteAttr.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C0096568 (NtfsLookupOpenReparseEcp.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C0096898 (TxfUseCurrentFileInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAccessCheck @ 0x1C00DFAE0 (NtfsAccessCheck.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsGetReparsePointValue(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, __int16 a5, char a6)
{
  __int64 v9; // rbx
  int v10; // r9d
  int *v11; // rcx
  ULONG v12; // r13d
  PREPARSE_DATA_BUFFER v13; // r12
  NTSTATUS v14; // edi
  bool v15; // di
  _REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *p_SymbolicLinkReparseBuffer; // rax
  __int64 v17; // rax
  ULONG v18; // ebx
  PVOID PoolWithTag; // rax
  unsigned int *v20; // r8
  __int64 v21; // rcx
  char v23; // [rsp+50h] [rbp-C8h]
  PVOID Bcb; // [rsp+58h] [rbp-C0h] BYREF
  int v25; // [rsp+60h] [rbp-B8h]
  __int64 v26; // [rsp+68h] [rbp-B0h]
  ULONG BufferLength; // [rsp+70h] [rbp-A8h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+78h] [rbp-A0h] BYREF
  PREPARSE_DATA_BUFFER v29; // [rsp+80h] [rbp-98h]
  _QWORD v30[12]; // [rsp+90h] [rbp-88h] BYREF

  v23 = 0;
  v26 = 0LL;
  Bcb = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 260, 674908);
  memset(v30, 0, 0x58uLL);
  if ( (unsigned int)TxfUseCurrentFileInfo(a1, a4, 1LL, *(_QWORD *)(a2 + 184)) )
    goto LABEL_4;
  v21 = *(_QWORD *)(a4 + 296);
  if ( (*(_DWORD *)(v21 + 4) & 0x40000) == 0 )
    goto LABEL_4;
  v9 = *(_QWORD *)(*(_QWORD *)(v21 + 48) + 8LL);
  v26 = v9;
  NtfsAcquireSharedFcb(a1, v9, 0LL, 1);
  v23 = 1;
  if ( (*(_DWORD *)(v9 + 160) & 0x400) == 0 )
  {
    NtfsReleaseFcb(a1, v9);
    v23 = 0;
LABEL_4:
    v9 = a4;
    v26 = a4;
  }
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v9, 0LL, 0LL, 0, 0LL, 0, (__int64)v30) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 675012, v10, v9 + 8, v9);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6B000A4CC4LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 675012);
    NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v26, 675012LL);
  }
  NtfsMapAttributeValue(a1, v9, (unsigned int)&ReparseBuffer, (unsigned int)&BufferLength, (__int64)&Bcb, (__int64)v30);
  v12 = BufferLength;
  if ( BufferLength > 0x4000 )
  {
    v14 = -1073741192;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741192, 675046);
    v25 = -1073741192;
LABEL_23:
    v9 = v26;
    goto LABEL_41;
  }
  v13 = ReparseBuffer;
  v29 = ReparseBuffer;
  v14 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  v25 = v14;
  if ( v14 >= 0 )
  {
    v15 = 1;
    if ( v12 >= (unsigned int)v13->ReparseDataLength + 24 )
      p_SymbolicLinkReparseBuffer = (_REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *)&v13->SymbolicLinkReparseBuffer;
    else
      p_SymbolicLinkReparseBuffer = 0LL;
    NtfsLookupOpenReparseEcp(v11, a3, a2, v13->ReparseTag, p_SymbolicLinkReparseBuffer);
    v17 = *(_QWORD *)(a2 + 208);
    if ( v17 )
    {
      *(_DWORD *)(v17 + 20) |= 1u;
      v15 = a6 == 0;
    }
    if ( !v15 || a6 && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000) != 0 )
      goto LABEL_15;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 260, 675115);
    v14 = 260;
    v25 = 260;
    if ( (*(_BYTE *)(a3[23] + 2LL) & 4) != 0 )
      a5 += *(_WORD *)(a2 + 84) - *(_WORD *)(a2 + 16);
    if ( !a5 && v29->ReparseTag == -1610612733 )
      NtfsAccessCheck(
        a1,
        a2,
        a4,
        0,
        (__int64)a3,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL) + 8LL) + 24LL),
        1);
    v18 = BufferLength;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, BufferLength, 0x4346744Eu);
    a3[20] = PoolWithTag;
    memmove(PoolWithTag, ReparseBuffer, v18);
    v20 = (unsigned int *)a3[20];
    *((_WORD *)v20 + 3) = a5;
    v11 = *(int **)(a2 + 208);
    if ( v11 && v11[5] < 0 )
      *((_WORD *)v11 + 21) = a5;
    a3[7] = *v20;
    goto LABEL_23;
  }
  if ( a6 )
  {
    v11 = *(int **)(a2 + 176);
    if ( (v11[4] & 0x200000) != 0 )
    {
LABEL_15:
      v25 = 0;
      v14 = 0;
    }
  }
LABEL_41:
  if ( !v30[2] )
  {
    v30[2] = Bcb;
LABEL_43:
    Bcb = 0LL;
    goto LABEL_44;
  }
  v11 = (int *)Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    goto LABEL_43;
  }
LABEL_44:
  NtfsCleanupAttributeContext(v11, v30);
  if ( v23 )
    NtfsReleaseFcb(a1, v9);
  return (unsigned int)v14;
}
