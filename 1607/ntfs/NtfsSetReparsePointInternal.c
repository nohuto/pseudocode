/*
 * XREFs of NtfsSetReparsePointInternal @ 0x1C003FADC
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsSetReparsePoint @ 0x1C01B0C58 (NtfsSetReparsePoint.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsPrivilegeCheck @ 0x1C00409BC (NtfsPrivilegeCheck.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C3798 (NtfsAddStructToRollbackList.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00C84A0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsIsFileDeleteable @ 0x1C00D7608 (NtfsIsFileDeleteable.c)
 *     NtfsEffectiveMode @ 0x1C00DB900 (NtfsEffectiveMode.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C017655C (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01766CC (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     TxfChangeReparsePoint @ 0x1C01C8BB8 (TxfChangeReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01D5B20 (TxfWriteAttributeLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01DE670 (TxfInsertReparseIsoEntry.c)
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
  __int64 v10; // r13
  NTSTATUS result; // eax
  __int64 v12; // rdx
  ULONG ReparseTag; // r12d
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // al
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // eax
  signed int v21; // eax
  __int64 v22; // r8
  char v23; // al
  int v24; // eax
  char v25; // r9
  int v26; // r10d
  int v27; // r11d
  int v28; // ecx
  bool v29; // cl
  char v30; // al
  int v31; // r9d
  __int64 v32; // rcx
  int v33; // r9d
  int v34; // eax
  int v35; // ecx
  __int64 v36; // r8
  _DWORD *v37; // rax
  int v38; // r8d
  __int64 v39; // rax
  int v40; // edx
  __int64 v41; // rax
  int v42; // edx
  __int64 v43; // rcx
  signed __int32 v44; // edx
  char v45; // al
  __int64 v46; // rcx
  __int64 v47; // rax
  int v48; // edx
  __int64 v49; // rcx
  signed __int32 v50; // edx
  int v51; // eax
  __int64 v52; // rcx
  PVOID v53; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  int Lengtha; // [rsp+20h] [rbp-138h]
  int v56; // [rsp+38h] [rbp-120h]
  size_t v57; // [rsp+40h] [rbp-118h]
  size_t v58; // [rsp+40h] [rbp-118h]
  char v59; // [rsp+70h] [rbp-E8h]
  signed __int32 v60; // [rsp+74h] [rbp-E4h]
  char v61; // [rsp+78h] [rbp-E0h]
  char v62; // [rsp+79h] [rbp-DFh]
  int v63; // [rsp+7Ch] [rbp-DCh]
  int v64; // [rsp+80h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-D0h] BYREF
  bool v66; // [rsp+91h] [rbp-C7h]
  unsigned int v67; // [rsp+94h] [rbp-C4h]
  unsigned int v68; // [rsp+98h] [rbp-C0h]
  _BYTE *v69; // [rsp+A0h] [rbp-B8h]
  __int64 v70; // [rsp+A8h] [rbp-B0h]
  int v71; // [rsp+B0h] [rbp-A8h]
  __int64 v72; // [rsp+B8h] [rbp-A0h]
  __int64 v73; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v74[12]; // [rsp+D0h] [rbp-88h] BYREF

  v70 = *(_QWORD *)(a3 + 176);
  v9 = *(_QWORD *)(a3 + 168);
  v10 = *(_QWORD *)(a2 + 184);
  v69 = (_BYTE *)v10;
  Bcb = 0LL;
  v63 = 0;
  v71 = 0;
  v59 = 0;
  v67 = 0;
  v62 = 0;
  v61 = 0;
  v64 = 0;
  if ( *(_BYTE *)(v70 + 794) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 4129229LL);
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
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000103, 4129275LL);
    return -1073741565;
  }
  if ( ReparseTag == -1610612724 )
  {
    if ( *(_BYTE *)(a1 + 24) )
    {
      if ( (*(_WORD *)(a4 + 104) & 0x400) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
          return -1073741790;
        v18 = 4129324LL;
        goto LABEL_18;
      }
    }
    else
    {
      v14 = *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL);
      if ( (*(_DWORD *)(v14 + 20) & 0x10102) == 0 || (*(_DWORD *)(v14 + 12) & 4) == 0 )
      {
        LOBYTE(v15) = NtfsEffectiveMode(a2);
        v17 = NtfsPrivilegeCheck(35LL, v16 + 32, v15);
        v12 = 0LL;
        if ( !v17 )
        {
          if ( !NtfsStatusDebugFlags )
            return -1073741790;
          v18 = 4129308LL;
LABEL_18:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v18);
          return -1073741790;
        }
      }
      *(_WORD *)(a4 + 104) |= 0x400u;
    }
  }
  if ( *(_QWORD *)(a4 + 80) && !*(_BYTE *)(a1 + 24) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 4129337LL);
    return -1072103334;
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(a4 + 100);
  v19 = a3;
  v20 = *(_DWORD *)(a3 + 496);
  if ( (v20 & 0x10000) != 0 )
    v21 = -1073741202;
  else
    v21 = (v20 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v60 = v21;
  if ( v21 >= 0 )
  {
    if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 4129375LL);
      v60 = -1073741533;
      goto LABEL_167;
    }
    if ( *(_QWORD *)(a4 + 80) )
    {
      v60 = TxfSetupTransactionContextFromCcb((PLARGE_INTEGER)a1);
      if ( v60 < 0 )
        goto LABEL_167;
      v19 = a3;
    }
    v23 = *(_BYTE *)(a4 + 88);
    if ( v23 == 3 )
    {
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(ReparseTag, v12)
        && !(unsigned __int8)NtfsIsFileDeleteable(a1, v9) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000101, 4129415LL);
        v60 = -1073741567;
        goto LABEL_167;
      }
    }
    else if ( v23 == 2 && ReparseTag == -1610612724 )
    {
      if ( (*(_DWORD *)(v19 + 184) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute(a1);
        v19 = a3;
      }
      if ( *(_QWORD *)(v19 + 32) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 4129443LL);
        v60 = -1073741192;
        goto LABEL_167;
      }
    }
    if ( (*(_DWORD *)(v9 + 160) & 0x40400) == 0 )
    {
      v24 = (unsigned __int8)v67;
      if ( *(_WORD *)(v9 + 164) )
        v24 = 1;
      v67 = v24;
      v62 = v24;
    }
    if ( ReparseTag == -1610612733 || ReparseTag == -1610612724 )
    {
      v25 = NtfsEffectiveMode(a2);
      if ( !v25 && *v69 == 13 && v69[1] != 4 )
        v25 = v27;
      v28 = v26;
      LOBYTE(v28) = ReparseTag != -1610612733;
      v60 = IoComputeRedirectionTrustLevel((unsigned int)(v27 + v28), (unsigned int)v25, 0LL, &v64);
      if ( v60 < 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_167;
        v22 = 4129492LL;
        goto LABEL_35;
      }
    }
    v29 = *(unsigned __int8 *)(v9 + 36) != v64;
    LODWORD(v69) = v29;
    v66 = v29;
    memset(v74, 0, 0x58uLL);
    v59 = 1;
    LODWORD(v57) = 0;
    v30 = NtfsLookupInFileRecord(a1, v9, 0, 0LL, 0, 0LL, v57, (__int64)v74);
    v32 = 0LL;
    if ( !v30 )
    {
      if ( (*(_DWORD *)(v9 + 160) & 0x400) != 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 4129793, v31, v9 + 8, v9);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x108003F0401LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 4129793LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 4129793LL);
      }
LABEL_135:
      v45 = 1;
LABEL_136:
      if ( v45 )
      {
        if ( !v61 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v70 + 152), 0);
          v32 = v70;
          if ( (*(_DWORD *)(*(_QWORD *)(v70 + 152) + 496LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_113;
            v36 = 4129814LL;
            goto LABEL_112;
          }
        }
        NtfsCleanupAttributeContext(v32, v74);
        memset(v74, 0, 0x58uLL);
        NtfsCreateReparsePointInternal(a1, v9, ReparseBuffer, BufferLength, ReparseTag, 0, v74);
        NtfsCleanupAttributeContext(v46, v74);
        v59 = 0;
        if ( (_BYTE)v69 )
        {
          if ( *(_BYTE *)(a1 + 24) )
          {
            v47 = NtfsAddStructToRollbackList(a1, 1827LL, v9, 1LL);
            v48 = *(_DWORD *)(v47 + 4);
            if ( (v48 & 0x200) == 0 )
            {
              *(_BYTE *)(v47 + 92) = *(_BYTE *)(v9 + 36);
              *(_DWORD *)(v47 + 4) = v48 | 0x200;
            }
          }
          *(_BYTE *)(v9 + 36) = v64;
        }
        if ( *(_QWORD *)(a4 + 80) )
        {
          v73 = TxfWriteAttributeLogRecord(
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
            (__int64)&v73,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        _InterlockedOr((volatile signed __int32 *)(a4 + 4), 0x200000u);
        NtfsUpdateStandardInformation(a1, v9);
        if ( *(_BYTE *)(a1 + 24) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, a3, 0LL, 0LL, 0LL);
          v50 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
          if ( v50 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v50, 4129932LL);
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 4129932LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(v9 + 168) |= 4u;
        LOBYTE(v49) = v62;
      }
      else
      {
        v49 = v67;
      }
      v51 = *(_DWORD *)(v9 + 160);
      if ( (v51 & 0x40000) != 0 )
      {
        if ( v59 )
          NtfsCleanupAttributeContext(v49, v74);
        memset(v74, 0, 0x58uLL);
        LODWORD(v58) = 0;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v9, 0, 0LL, 0, 0LL, v58, (__int64)v74) )
        {
          *(_DWORD *)(v9 + 160) &= ~0x40000u;
          *(_DWORD *)(v9 + 168) |= 4u;
        }
        NtfsCleanupAttributeContext(v52, v74);
        v59 = 1;
      }
      else if ( (_BYTE)v49 )
      {
        *(_DWORD *)(v9 + 160) = v51 | 0x40000;
      }
      if ( (*(_DWORD *)(v9 + 160) & 0x10000000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a4 + 4), 0x400000u);
      _InterlockedOr((volatile signed __int32 *)(a4 + 4), 0x200000u);
      goto LABEL_167;
    }
    v68 = 0;
    if ( (*(_DWORD *)(v9 + 160) & 0x400) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 4129535, v31, v9 + 8, v9);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x107003F02FFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 4129535LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 4129535LL);
    }
    NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v74);
    v34 = *(_DWORD *)v72;
    if ( *(int *)v72 >= 0 && v68 < 0x18 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 4129581, v33, v9 + 8, v9);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x14B003F032DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 4129581LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 4129581LL);
    }
    if ( *(_QWORD *)(a4 + 80) )
    {
      if ( ReparseTag != v34 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000277, 4129596LL);
        v60 = -1073741193;
        goto LABEL_167;
      }
      if ( (ReparseTag & 0x80000000) == 0
        && (ReparseBuffer->AppExecLinkReparseBuffer.StringCount != *(_DWORD *)(v72 + 8)
         || ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameOffset != *(_WORD *)(v72 + 12)
         || ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameLength != *(_WORD *)(v72 + 14)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 8) != *(_BYTE *)(v72 + 16)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 9) != *(_BYTE *)(v72 + 17)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 10) != *(_BYTE *)(v72 + 18)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 11) != *(_BYTE *)(v72 + 19)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 12) != *(_BYTE *)(v72 + 20)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 13) != *(_BYTE *)(v72 + 21)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 14) != *(_BYTE *)(v72 + 22)
         || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 15) != *(_BYTE *)(v72 + 23)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B2, 4129622LL);
        v60 = -1073741134;
        goto LABEL_167;
      }
    }
    else
    {
      v35 = 0;
      if ( ReparseTag != v34 )
        v35 = *(_DWORD *)v72;
      v63 = v35;
      v71 = v35;
    }
    if ( v74[2] )
    {
      if ( !Bcb )
        goto LABEL_108;
      CcUnpinData(Bcb);
    }
    else
    {
      v74[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
LABEL_108:
    if ( v63 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v70 + 152), 0);
      v61 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v70 + 152) + 496LL) & 0x10000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_113:
          v60 = -1073741202;
          goto LABEL_167;
        }
        v36 = 4129657LL;
LABEL_112:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v36);
        goto LABEL_113;
      }
      v37 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v9, 1LL);
      v38 = ~(unsigned __int16)v37[11] & 0x400;
      v37[11] |= v38;
      v37[10] |= v38 & *(_DWORD *)(v9 + 160);
      v37[1] |= 0x10u;
      v39 = NtfsAddStructToRollbackList(a1, 1827LL, v9, 1LL);
      v40 = *(_DWORD *)(v39 + 4);
      if ( (v40 & 0x40) == 0 )
      {
        *(_DWORD *)(v39 + 88) = *(_DWORD *)(v9 + 164);
        *(_DWORD *)(v39 + 4) = v40 | 0x40;
      }
      NtfsDeleteReparsePointInternal(a1, v9, (__int64)v74);
      v32 = 0LL;
      goto LABEL_135;
    }
    if ( (_BYTE)v69 )
    {
      v41 = NtfsAddStructToRollbackList(a1, 1827LL, v9, 1LL);
      v42 = *(_DWORD *)(v41 + 4);
      if ( (v42 & 0x200) == 0 )
      {
        *(_BYTE *)(v41 + 92) = *(_BYTE *)(v9 + 36);
        *(_DWORD *)(v41 + 4) = v42 | 0x200;
      }
      *(_BYTE *)(v9 + 36) = v64;
      NtfsUpdateStandardInformation(a1, v9);
    }
    if ( *(_QWORD *)(a4 + 80) )
    {
      TxfChangeReparsePoint(a1, v9, ReparseTag, v74);
    }
    else
    {
      LOBYTE(v56) = 0;
      LODWORD(Length) = BufferLength;
      NtfsChangeAttributeValue(a1, v9, Length, 1, 1, v56, 0, (__int64)v74);
      NtfsCleanupAttributeContext(v43, v74);
      v32 = 0LL;
      v59 = 0;
      if ( !*(_BYTE *)(a1 + 24) )
      {
LABEL_130:
        v45 = 0;
        goto LABEL_136;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a3, 0LL, 0LL, 0LL);
      v44 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
      if ( v44 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v44, 4129767LL);
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 4129767LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
    }
    v32 = 0LL;
    goto LABEL_130;
  }
  if ( NtfsStatusDebugFlags )
  {
    v22 = 4129365LL;
LABEL_35:
    NtfsStatusTraceAndDebugInternal(0LL, v60, v22);
  }
LABEL_167:
  v53 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v59 )
    NtfsCleanupAttributeContext(v53, v74);
  return v60;
}
