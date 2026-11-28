/*
 * XREFs of NtfsGetReparsePointValue @ 0x1C013C788
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsAccessCheck @ 0x1C00CAA30 (NtfsAccessCheck.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C013CC74 (NtfsLookupOpenReparseEcp.c)
 *     TxfUseCurrentFileInfo @ 0x1C013CD30 (TxfUseCurrentFileInfo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  char v26; // [rsp+50h] [rbp-B8h]
  unsigned int v27; // [rsp+54h] [rbp-B4h]
  __int64 v28; // [rsp+58h] [rbp-B0h]
  PVOID Bcb; // [rsp+60h] [rbp-A8h] BYREF
  ULONG BufferLength; // [rsp+68h] [rbp-A0h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+70h] [rbp-98h] BYREF
  PREPARSE_DATA_BUFFER v32; // [rsp+78h] [rbp-90h]
  int *v33[12]; // [rsp+80h] [rbp-88h] BYREF

  v26 = 0;
  Bcb = 0LL;
  memset(v33, 0, 0x58uLL);
  if ( (unsigned int)TxfUseCurrentFileInfo(a1, a4, 1LL, *(_QWORD *)(a2 + 200)) )
    goto LABEL_2;
  v23 = a4[38];
  if ( (*(_DWORD *)(v23 + 4) & 0x40000) == 0 )
    goto LABEL_2;
  v24 = *(_QWORD *)(*(_QWORD *)(v23 + 48) + 8LL);
  v28 = v24;
  NtfsAcquireSharedFcb(a1, v24, 0LL, 1);
  v26 = 1;
  if ( (*(_DWORD *)(v24 + 160) & 0x400) == 0 )
  {
    NtfsReleaseFcb(a1, v24);
    v26 = 0;
LABEL_2:
    v28 = (__int64)a4;
  }
  v10 = v28 + 8;
  if ( !NtfsLookupInFileRecord(a1, v28, (_DWORD *)(v28 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 676599, v11, v10, v28, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6B000A52F7LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 676599LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v10, v28, 676599LL);
  }
  NtfsMapAttributeValue(a1, v28, &ReparseBuffer, &BufferLength, &Bcb, v33);
  v13 = BufferLength;
  if ( BufferLength > 0x4000 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 676633LL);
    v27 = -1073741192;
  }
  else
  {
    v14 = ReparseBuffer;
    v32 = ReparseBuffer;
    v15 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
    v27 = v15;
    if ( v15 < 0 )
    {
      if ( a6 )
      {
        v12 = *(_QWORD *)(a2 + 192);
        if ( (*(_DWORD *)(v12 + 16) & 0x200000) != 0 )
          v15 = 0;
        v27 = v15;
      }
      if ( (_BYTE)NtfsStatusDebugFlags && v27 )
        NtfsStatusTraceAndDebugInternal(0LL, v27, 676667LL);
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
          if ( (*(_DWORD *)(v28 + 160) & 0x10000000) == 0
            || !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a2 + 220), v18)
            || (v12 = *(unsigned int *)(*(_QWORD *)(a2 + 224) + 20LL), (v12 & 8) == 0) )
          {
            v16 = 0;
          }
        }
      }
      else if ( a6 && (*(_DWORD *)(v28 + 160) & 0x10000000) != 0 )
      {
        v16 = (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a2 + 220), v18) == 0;
      }
      if ( !v16 || a6 && (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 16LL) & 0x200000) != 0 )
      {
        v27 = 0;
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 260LL, 676718LL);
        v27 = 260;
        if ( (*(_BYTE *)(a3[23] + 2LL) & 4) != 0 )
          a5 += *(_WORD *)(a2 + 84) - *(_WORD *)(a2 + 16);
        if ( !a5 && v32->ReparseTag == -1610612733 )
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
  if ( !v33[2] )
  {
    v33[2] = (int *)Bcb;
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
  NtfsCleanupAttributeContext(v12, v33);
  if ( v26 )
    NtfsReleaseFcb(a1, v28);
  return v27;
}
