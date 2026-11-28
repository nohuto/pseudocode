/*
 * XREFs of NtfsSetReparsePointInternal @ 0x1C0040364
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsSetReparsePoint @ 0x1C01B40A8 (NtfsSetReparsePoint.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsIsFileDeleteable @ 0x1C00A3390 (NtfsIsFileDeleteable.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CBA00 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x1C00DD848 (NtfsAddStructToRollbackList.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C0180758 (NtfsCreateReparsePointInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     TxfChangeReparsePoint @ 0x1C01C7E8C (TxfChangeReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01CC538 (TxfWriteAttributeLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01D0BEC (TxfInsertReparseIsoEntry.c)
 */

NTSTATUS __fastcall NtfsSetReparsePointInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ULONG BufferLength,
        PREPARSE_DATA_BUFFER ReparseBuffer)
{
  __int64 v9; // rdi
  NTSTATUS result; // eax
  signed int ReparseTag; // r15d
  int v12; // eax
  NTSTATUS v13; // eax
  char v14; // al
  int v15; // r9d
  _DWORD *v16; // rax
  int v17; // r8d
  __int64 v18; // rax
  int v19; // edx
  __int64 v20; // rcx
  NTSTATUS v21; // edx
  _DWORD *v22; // rax
  int v23; // r8d
  __int64 v24; // rax
  int v25; // edx
  __int64 v26; // rcx
  NTSTATUS v27; // edx
  int v28; // eax
  __int64 v29; // rcx
  PVOID v30; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  int Lengtha; // [rsp+20h] [rbp-108h]
  char v33[8]; // [rsp+40h] [rbp-E8h]
  char v34; // [rsp+70h] [rbp-B8h]
  int v35; // [rsp+74h] [rbp-B4h]
  PVOID Bcb; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+90h] [rbp-98h] BYREF
  __int64 v40[12]; // [rsp+A0h] [rbp-88h] BYREF
  bool v41; // [rsp+140h] [rbp+18h]

  v37 = *(_QWORD *)(a3 + 176);
  v9 = *(_QWORD *)(a3 + 168);
  Bcb = 0LL;
  v34 = 0;
  v41 = 0;
  if ( *(_BYTE *)(v37 + 786) < 2u )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741156, 4129220);
    return -1073741156;
  }
  result = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  if ( result < 0 )
    return result;
  ReparseTag = ReparseBuffer->ReparseTag;
  if ( ReparseBuffer->ReparseTag == -1610612733 && *(_BYTE *)(a4 + 88) != 3 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741565, 4129266);
    return -1073741565;
  }
  if ( ReparseTag == -1610612724 )
  {
    if ( *(_BYTE *)(a1 + 24) == 13 )
    {
      if ( (*(_WORD *)(a4 + 104) & 0x400) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 4129286);
        return -1073741790;
      }
    }
    else
    {
      *(_WORD *)(a4 + 104) |= 0x400u;
    }
  }
  if ( *(_QWORD *)(a4 + 80) && !*(_BYTE *)(a1 + 24) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103334, 4129328);
    return -1072103334;
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(a4 + 100);
  v12 = *(_DWORD *)(a3 + 496);
  if ( (v12 & 0x10000) != 0 )
    v13 = -1073741202;
  else
    v13 = (v12 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v35 = v13;
  if ( v13 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v13, 4129356);
    goto LABEL_121;
  }
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 4129366);
    v35 = -1073741533;
    goto LABEL_121;
  }
  if ( !*(_QWORD *)(a4 + 80) || (v35 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(a4 + 112), 1, 0), v35 >= 0) )
  {
    v14 = *(_BYTE *)(a4 + 88);
    if ( v14 == 3 )
    {
      if ( ReparseTag != -2147483624 && !(unsigned __int8)NtfsIsFileDeleteable(a1, v9) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741567, 4129411);
        v35 = -1073741567;
        goto LABEL_121;
      }
    }
    else if ( v14 == 2 && ReparseTag == -1610612724 )
    {
      if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, a3, 0LL);
      if ( *(_QWORD *)(a3 + 32) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741192, 4129439);
        v35 = -1073741192;
        goto LABEL_121;
      }
    }
    if ( (*(_DWORD *)(v9 + 160) & 0x40400) == 0 )
      v41 = *(_WORD *)(v9 + 164) != 0;
    memset(v40, 0, 0x58uLL);
    v34 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v9, 0LL, 0LL, 0, 0LL, 0, (__int64)v40) )
    {
      if ( (*(_DWORD *)(v9 + 160) & 0x400) != 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 4129662, v15, v9 + 8, v9);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x108003F037ELL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 4129662);
        NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 4129662LL);
      }
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v37 + 152), 0);
      if ( (*(_DWORD *)(*(_QWORD *)(v37 + 152) + 496LL) & 0x10000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 4129678);
        v35 = -1073741202;
        goto LABEL_121;
      }
      NtfsCleanupAttributeContext(v37, v40);
      memset(v40, 0, 0x58uLL);
      v22 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v9, 1LL);
      v23 = ~v22[11] & 0x400;
      v22[11] |= v23;
      v22[10] |= v23 & *(_DWORD *)(v9 + 160);
      v22[1] |= 0x10u;
      v24 = NtfsAddStructToRollbackList(a1, 1827LL, v9, 1LL);
      v25 = *(_DWORD *)(v24 + 4);
      if ( (v25 & 0x40) == 0 )
      {
        *(_DWORD *)(v24 + 88) = *(_DWORD *)(v9 + 164);
        *(_DWORD *)(v24 + 4) = v25 | 0x40;
      }
      NtfsCreateReparsePointInternal(a1, v9, (__int64)ReparseBuffer, BufferLength, ReparseTag, 0, v40);
      NtfsCleanupAttributeContext(v26, v40);
      v34 = 0;
      if ( *(_QWORD *)(a4 + 80) )
      {
        v39 = TxfWriteAttributeLogRecord(
                a1,
                v9,
                192,
                (unsigned int)&NtfsEmptyString,
                (__int64)ReparseBuffer,
                BufferLength,
                1,
                1,
                17);
        TxfInsertReparseIsoEntry(
          a1,
          *(_QWORD *)(v9 + 88),
          1,
          *(_QWORD *)(a1 + 360),
          *(_DWORD *)(v9 + 164),
          *(_QWORD *)(v9 + 8),
          0);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v9,
          Lengtha,
          0,
          ((*(_DWORD *)(v9 + 4) >> 20) & 1) == 0,
          (__int64)&v39,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_DWORD *)(a4 + 4) |= 0x200000u;
      NtfsUpdateStandardInformation(a1, v9);
      if ( *(_BYTE *)(a1 + 24) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000, 0, 0LL, 0LL, 0LL);
        v27 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
        if ( v27 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v27, 4129779);
          NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 4129779LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
      }
      *(_DWORD *)(v9 + 168) |= 4u;
      goto LABEL_110;
    }
    LODWORD(v37) = 0;
    if ( (*(_DWORD *)(v9 + 160) & 0x400) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 4129489, v15, v9 + 8, v9);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x107003F02D1LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 4129489);
      NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 4129489LL);
    }
    NtfsMapAttributeValue(a1, v9, (unsigned int)&v38, (unsigned int)&v37, (__int64)&Bcb, (__int64)v40);
    if ( ReparseTag != *(_DWORD *)v38 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741193, 4129524);
      v35 = -1073741193;
      goto LABEL_121;
    }
    if ( ReparseTag >= 0
      && (ReparseBuffer->AppExecLinkReparseBuffer.StringCount != *(_DWORD *)(v38 + 8)
       || ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameOffset != *(_WORD *)(v38 + 12)
       || ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameLength != *(_WORD *)(v38 + 14)
       || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 8) != *(_BYTE *)(v38 + 16)
       || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 9) != *(_BYTE *)(v38 + 17)
       || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 10) != *(_BYTE *)(v38 + 18)
       || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 11) != *(_BYTE *)(v38 + 19)
       || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 12) != *(_BYTE *)(v38 + 20)
       || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 13) != *(_BYTE *)(v38 + 21)
       || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 14) != *(_BYTE *)(v38 + 22)
       || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 15) != *(_BYTE *)(v38 + 23)) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741134, 4129550);
      v35 = -1073741134;
      goto LABEL_121;
    }
    if ( v40[2] )
    {
      if ( !Bcb )
        goto LABEL_80;
      CcUnpinData(Bcb);
    }
    else
    {
      v40[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
LABEL_80:
    if ( *(_QWORD *)(a4 + 80) )
    {
      TxfChangeReparsePoint(a1, v9, (int)ReparseBuffer, BufferLength, ReparseTag, v40);
    }
    else
    {
      v16 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v9, 1LL);
      v17 = ~v16[11] & 0x400;
      v16[11] |= v17;
      v16[10] |= v17 & *(_DWORD *)(v9 + 160);
      v16[1] |= 0x10u;
      v18 = NtfsAddStructToRollbackList(a1, 1827LL, v9, 1LL);
      v19 = *(_DWORD *)(v18 + 4);
      if ( (v19 & 0x40) == 0 )
      {
        *(_DWORD *)(v18 + 88) = *(_DWORD *)(v9 + 164);
        *(_DWORD *)(v18 + 4) = v19 | 0x40;
      }
      LODWORD(Length) = BufferLength;
      NtfsChangeAttributeValue(a1, v9, 0, (int)ReparseBuffer, Length, 1, 1, 0, 0, (__int64)v40);
      NtfsCleanupAttributeContext(v20, v40);
      v34 = 0;
      NtfsUpdateStandardInformation(a1, v9);
      if ( *(_BYTE *)(a1 + 24) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000, 0, 0LL, 0LL, 0LL);
        v21 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
        if ( v21 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v21, 4129639);
          NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 4129639LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
LABEL_110:
    v28 = *(_DWORD *)(v9 + 160);
    if ( (v28 & 0x40000) != 0 )
    {
      if ( v34 )
        NtfsCleanupAttributeContext(0x40000LL, v40);
      memset(v40, 0, 0x58uLL);
      *(_DWORD *)v33 = 0;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v9, 0LL, 0LL, 0, 0LL, *(size_t *)v33, (__int64)v40) )
      {
        *(_DWORD *)(v9 + 160) &= ~0x40000u;
        *(_DWORD *)(v9 + 168) |= 4u;
      }
      NtfsCleanupAttributeContext(v29, v40);
      v34 = 1;
    }
    else if ( v41 )
    {
      *(_DWORD *)(v9 + 160) = v28 | 0x40000;
    }
    if ( (*(_DWORD *)(v9 + 160) & 0x10000000) == 0 )
      *(_DWORD *)(a4 + 4) |= 0x400000u;
    *(_DWORD *)(a4 + 4) |= 0x200000u;
  }
LABEL_121:
  v30 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v34 )
    NtfsCleanupAttributeContext(v30, v40);
  return v35;
}
