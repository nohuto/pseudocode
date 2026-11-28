/*
 * XREFs of NtfsSetReparsePointInternal @ 0x1C0042AFC
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsSetReparsePoint @ 0x1C01CEDE8 (NtfsSetReparsePoint.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C0029BA4 (NtfsPrivilegeCheck.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C2CC4 (NtfsAddStructToRollbackList.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CCEF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsIsFileDeleteable @ 0x1C00EF2F8 (NtfsIsFileDeleteable.c)
 *     NtfsEffectiveMode @ 0x1C00F9040 (NtfsEffectiveMode.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C019578C (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01958F8 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     TxfChangeReparsePoint @ 0x1C01E4580 (TxfChangeReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01EB8A4 (TxfWriteAttributeLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01F0C80 (TxfInsertReparseIsoEntry.c)
 */

NTSTATUS __fastcall NtfsSetReparsePointInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ULONG BufferLength,
        PREPARSE_DATA_BUFFER ReparseBuffer)
{
  BOOL v6; // r12d
  __int64 v10; // rdi
  NTSTATUS result; // eax
  __int64 v12; // rdx
  signed int ReparseTag; // r13d
  _DWORD *v14; // rcx
  KPROCESSOR_MODE v15; // al
  struct _SECURITY_SUBJECT_CONTEXT *v16; // r9
  BOOLEAN v17; // al
  __int64 v18; // rdx
  char IsSandboxedToken; // al
  __int64 v20; // r8
  __int64 v21; // rcx
  int v22; // eax
  signed __int32 v23; // eax
  char v24; // al
  bool v25; // r12
  char v26; // al
  int v27; // r9d
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // r8
  _DWORD *v31; // rax
  int v32; // edx
  __int64 v33; // rax
  int v34; // edx
  char v35; // al
  __int64 v36; // rcx
  signed __int32 v37; // edx
  _DWORD *v38; // rax
  int v39; // r9d
  __int64 v40; // rax
  int v41; // edx
  __int64 v42; // rcx
  _BOOL8 v43; // rcx
  signed __int32 v44; // edx
  int v45; // eax
  __int64 v46; // rcx
  PVOID v47; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  int Lengtha; // [rsp+20h] [rbp-128h]
  char v50[8]; // [rsp+40h] [rbp-108h]
  char v51; // [rsp+70h] [rbp-D8h]
  bool v52; // [rsp+72h] [rbp-D6h]
  int v53; // [rsp+74h] [rbp-D4h]
  int v54; // [rsp+78h] [rbp-D0h]
  PVOID Bcb; // [rsp+80h] [rbp-C8h] BYREF
  int *v56; // [rsp+90h] [rbp-B8h] BYREF
  BOOL v57; // [rsp+98h] [rbp-B0h]
  __int64 v58; // [rsp+A0h] [rbp-A8h]
  int v59; // [rsp+A8h] [rbp-A0h] BYREF
  int v60; // [rsp+ACh] [rbp-9Ch]
  __int64 v61; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v62[12]; // [rsp+C0h] [rbp-88h] BYREF
  char v63; // [rsp+158h] [rbp+10h]

  v58 = *(_QWORD *)(a3 + 176);
  v10 = *(_QWORD *)(a3 + 168);
  v56 = *(int **)(a2 + 184);
  Bcb = 0LL;
  v54 = 0;
  v60 = 0;
  v51 = 0;
  LOBYTE(v6) = 0;
  v57 = v6;
  v52 = 0;
  v63 = 1;
  if ( *(_BYTE *)(v58 + 842) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 4129225LL);
    return -1073741156;
  }
  result = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  v12 = 0LL;
  if ( result < 0 )
    return result;
  ReparseTag = ReparseBuffer->ReparseTag;
  if ( ReparseBuffer->ReparseTag == -1610612733 && *(_BYTE *)(a4 + 88) != 3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000103, 4129271LL);
    return -1073741565;
  }
  if ( ReparseTag == -1610612724 )
  {
    if ( *(_BYTE *)(a1 + 24) )
    {
      if ( (*(_WORD *)(a4 + 104) & 0x400) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
          return -1073741727;
        v20 = 4129335LL;
        goto LABEL_20;
      }
    }
    else
    {
      v14 = *(_DWORD **)(*((_QWORD *)v56 + 1) + 8LL);
      if ( (v14[5] & 0x10102) == 0 || (v14[3] & 4) == 0 )
      {
        v56 = v14 + 8;
        v15 = NtfsEffectiveMode(a2);
        v17 = NtfsPrivilegeCheck(35, v16, v15);
        v12 = 0LL;
        if ( !v17 )
        {
          if ( (dword_1C007F1D0 & 0x20000000) == 0
            || (LOBYTE(v18) = NtfsEffectiveMode(a2),
                IsSandboxedToken = RtlIsSandboxedToken(v56, v18),
                v12 = 0LL,
                IsSandboxedToken) )
          {
            if ( !NtfsStatusDebugFlags )
              return -1073741727;
            v20 = 4129314LL;
LABEL_20:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000061, v20);
            return -1073741727;
          }
        }
      }
      *(_WORD *)(a4 + 104) |= 0x400u;
    }
  }
  if ( *(_QWORD *)(a4 + 80) && !*(_BYTE *)(a1 + 24) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 4129348LL);
    return -1072103334;
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(a4 + 100);
  v21 = a3;
  v22 = *(_DWORD *)(a3 + 496);
  if ( (v22 & 0x10000) != 0 )
    v23 = -1073741202;
  else
    v23 = (v22 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v53 = v23;
  if ( v23 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v23, 4129376LL);
    goto LABEL_145;
  }
  if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 4129386LL);
    v53 = -1073741533;
    goto LABEL_145;
  }
  if ( !*(_QWORD *)(a4 + 80) )
  {
LABEL_44:
    v24 = *(_BYTE *)(a4 + 88);
    if ( v24 == 3 )
    {
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)ReparseTag, v12)
        && !(unsigned __int8)NtfsIsFileDeleteable(a1, v10) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000101, 4129426LL);
        v53 = -1073741567;
        goto LABEL_145;
      }
    }
    else if ( v24 == 2 && ReparseTag == -1610612724 )
    {
      if ( (*(_DWORD *)(v21 + 184) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute(a1, v21, 0LL);
        v21 = a3;
      }
      if ( *(_QWORD *)(v21 + 32) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 4129454LL);
        v53 = -1073741192;
        goto LABEL_145;
      }
    }
    if ( (*(_DWORD *)(v10 + 160) & 0x40400) == 0 )
    {
      v25 = *(_WORD *)(v10 + 164) != 0;
      v57 = v25;
      v52 = v25;
    }
    memset(v62, 0, 0x58uLL);
    v51 = 1;
    v26 = NtfsLookupInFileRecord(a1, v10, 0LL, 0LL, 0, 0LL, 0, (__int64)v62);
    v28 = 0LL;
    if ( !v26 )
    {
      if ( (*(_DWORD *)(v10 + 160) & 0x400) != 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 4129731, v27, v10 + 8, v10);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x108003F03C3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 4129731LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 4129731LL);
      }
      v35 = 0;
      goto LABEL_117;
    }
    v59 = 0;
    if ( (*(_DWORD *)(v10 + 160) & 0x400) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 4129504, v27, v10 + 8, v10);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x107003F02E0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 4129504LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 4129504LL);
    }
    NtfsMapAttributeValue(a1, v10, (unsigned int)&v56, (unsigned int)&v59, (__int64)&Bcb, (__int64)v62);
    if ( *(_QWORD *)(a4 + 80) )
    {
      if ( ReparseTag != *v56 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000277, 4129548LL);
        v53 = -1073741193;
        goto LABEL_145;
      }
      if ( ReparseTag >= 0
        && (ReparseBuffer->AppExecLinkReparseBuffer.StringCount != v56[2]
         || ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameOffset != *((_WORD *)v56 + 6)
         || ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameLength != *((_WORD *)v56 + 7)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 8) != *((_BYTE *)v56 + 16)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 9) != *((_BYTE *)v56 + 17)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 10) != *((_BYTE *)v56 + 18)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 11) != *((_BYTE *)v56 + 19)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 12) != *((_BYTE *)v56 + 20)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 13) != *((_BYTE *)v56 + 21)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 14) != *((_BYTE *)v56 + 22)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 15) != *((_BYTE *)v56 + 23)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B2, 4129574LL);
        v53 = -1073741134;
        goto LABEL_145;
      }
    }
    else
    {
      v29 = 0;
      if ( ReparseTag != *v56 )
        v29 = *v56;
      v54 = v29;
      v60 = v29;
    }
    if ( v62[2] )
    {
      if ( !Bcb )
        goto LABEL_93;
      CcUnpinData(Bcb);
    }
    else
    {
      v62[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
LABEL_93:
    if ( v54 )
    {
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v58 + 152), 0);
      if ( (*(_DWORD *)(*(_QWORD *)(v58 + 152) + 496LL) & 0x10000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_98:
          v53 = -1073741202;
          goto LABEL_145;
        }
        v30 = 4129609LL;
LABEL_97:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v30);
        goto LABEL_98;
      }
      v31 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v10, 1LL);
      v32 = ~(unsigned __int16)v31[11] & 0x400;
      v31[11] |= v32;
      v31[10] |= v32 & *(_DWORD *)(v10 + 160);
      v31[1] |= 0x10u;
      v33 = NtfsAddStructToRollbackList(a1, 1827LL, v10, 1LL);
      v34 = *(_DWORD *)(v33 + 4);
      if ( (v34 & 0x40) == 0 )
      {
        *(_DWORD *)(v33 + 88) = *(_DWORD *)(v10 + 164);
        *(_DWORD *)(v33 + 4) = v34 | 0x40;
      }
      NtfsDeleteReparsePointInternal(a1, (__int64)v62);
      v35 = 1;
      v28 = 0LL;
LABEL_117:
      if ( v63 )
      {
        if ( !v35 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v58 + 152), 0);
          v28 = v58;
          if ( (*(_DWORD *)(*(_QWORD *)(v58 + 152) + 496LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_98;
            v30 = 4129752LL;
            goto LABEL_97;
          }
        }
        NtfsCleanupAttributeContext(v28, v62);
        memset(v62, 0, 0x58uLL);
        v38 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v10, 1LL);
        v39 = ~(unsigned __int16)v38[11] & 0x400;
        v38[11] |= v39;
        v38[10] |= v39 & *(_DWORD *)(v10 + 160);
        v38[1] |= 0x10u;
        v40 = NtfsAddStructToRollbackList(a1, 1827LL, v10, 1LL);
        v41 = *(_DWORD *)(v40 + 4);
        if ( (v41 & 0x40) == 0 )
        {
          *(_DWORD *)(v40 + 88) = *(_DWORD *)(v10 + 164);
          *(_DWORD *)(v40 + 4) = v41 | 0x40;
        }
        NtfsCreateReparsePointInternal(a1, v10, (__int64)ReparseBuffer, BufferLength, ReparseTag, 0, v62);
        NtfsCleanupAttributeContext(v42, v62);
        v51 = 0;
        if ( *(_QWORD *)(a4 + 80) )
        {
          v61 = TxfWriteAttributeLogRecord(
                  a1,
                  v10,
                  192,
                  (unsigned int)&NtfsEmptyString,
                  (__int64)ReparseBuffer,
                  BufferLength,
                  1,
                  1,
                  17);
          TxfInsertReparseIsoEntry(
            a1,
            *(_QWORD *)(v10 + 88),
            1,
            *(_QWORD *)(a1 + 360),
            *(_DWORD *)(v10 + 164),
            *(_QWORD *)(v10 + 8),
            0);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v10,
            Lengtha,
            0,
            ((*(_DWORD *)(v10 + 4) >> 20) & 1) == 0,
            (__int64)&v61,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        _InterlockedOr((volatile signed __int32 *)(a4 + 4), 0x200000u);
        NtfsUpdateStandardInformation(a1, v10);
        if ( *(_BYTE *)(a1 + 24) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, a3, 0LL, 0LL, 0LL);
          v44 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
          if ( v44 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v44, 4129854LL);
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 4129854LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(v10 + 168) |= 4u;
        LOBYTE(v43) = v52;
      }
      else
      {
        v43 = v57;
      }
      v45 = *(_DWORD *)(v10 + 160);
      if ( (v45 & 0x40000) != 0 )
      {
        if ( v51 )
          NtfsCleanupAttributeContext(v43, v62);
        memset(v62, 0, 0x58uLL);
        *(_DWORD *)v50 = 0;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v10, 0LL, 0LL, 0, 0LL, *(size_t *)v50, (__int64)v62) )
        {
          *(_DWORD *)(v10 + 160) &= ~0x40000u;
          *(_DWORD *)(v10 + 168) |= 4u;
        }
        NtfsCleanupAttributeContext(v46, v62);
        v51 = 1;
      }
      else if ( v43 )
      {
        *(_DWORD *)(v10 + 160) = v45 | 0x40000;
      }
      if ( (*(_DWORD *)(v10 + 160) & 0x10000000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a4 + 4), 0x400000u);
      _InterlockedOr((volatile signed __int32 *)(a4 + 4), 0x200000u);
      goto LABEL_145;
    }
    if ( *(_QWORD *)(a4 + 80) )
    {
      TxfChangeReparsePoint(a1, v10, (int)ReparseBuffer, BufferLength, ReparseTag, v62);
    }
    else
    {
      LODWORD(Length) = BufferLength;
      NtfsChangeAttributeValue(a1, v10, 0, (int)ReparseBuffer, Length, 1, 1, 0, 0, (__int64)v62);
      NtfsCleanupAttributeContext(v36, v62);
      v28 = 0LL;
      v51 = 0;
      if ( !*(_BYTE *)(a1 + 24) )
      {
LABEL_111:
        v35 = 0;
        v63 = 0;
        goto LABEL_117;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a3, 0LL, 0LL, 0LL);
      v37 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
      if ( v37 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v37, 4129705LL);
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 4129705LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
    }
    v28 = 0LL;
    goto LABEL_111;
  }
  v53 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(a4 + 112), 1, 0);
  if ( v53 >= 0 )
  {
    v21 = a3;
    goto LABEL_44;
  }
LABEL_145:
  v47 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v51 )
    NtfsCleanupAttributeContext(v47, v62);
  return v53;
}
