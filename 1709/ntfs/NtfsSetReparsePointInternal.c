/*
 * XREFs of NtfsSetReparsePointInternal @ 0x1C001DF84
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsSetReparsePoint @ 0x1C01182F8 (NtfsSetReparsePoint.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPrivilegeCheck @ 0x1C002D054 (NtfsPrivilegeCheck.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C51C0 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D24D0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsEffectiveMode @ 0x1C00F0560 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01184B0 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsIsFileDeleteable @ 0x1C012A048 (NtfsIsFileDeleteable.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C0170878 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfChangeReparsePoint @ 0x1C01F5FC0 (TxfChangeReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FAC2C (TxfWriteAttributeLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01FFACC (TxfInsertReparseIsoEntry.c)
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
  __int64 v10; // r12
  int v11; // r15d
  NTSTATUS result; // eax
  __int64 v13; // rdx
  int v14; // eax
  signed int v15; // eax
  char v16; // al
  signed int v17; // esi
  _QWORD *v18; // r12
  __int64 v19; // rcx
  int v20; // r9d
  char v21; // al
  int v22; // r15d
  _DWORD *v23; // rax
  int v24; // r8d
  __int64 v25; // rax
  int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rsi
  __int64 v31; // r8
  _DWORD *v32; // rax
  int v33; // edx
  __int64 v34; // rax
  int v35; // edx
  __int64 Scb; // rax
  __int64 v37; // rsi
  int v38; // eax
  __int64 v39; // r15
  int v40; // ecx
  signed __int64 v41; // rdx
  bool v42; // zf
  signed __int64 v43; // r12
  int v44; // edx
  __int64 v45; // rcx
  bool v46; // zf
  __int64 v47; // rcx
  __int64 v48; // rdx
  int v49; // r8d
  int v50; // r9d
  __int64 v51; // rcx
  PVOID v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // r12
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // r8
  int v58; // [rsp+20h] [rbp-118h]
  int v59; // [rsp+28h] [rbp-110h]
  int v60; // [rsp+30h] [rbp-108h]
  int v61; // [rsp+38h] [rbp-100h]
  int v62; // [rsp+40h] [rbp-F8h]
  char v63; // [rsp+70h] [rbp-C8h]
  bool v64; // [rsp+71h] [rbp-C7h]
  int v65; // [rsp+74h] [rbp-C4h]
  signed int ReparseTag; // [rsp+78h] [rbp-C0h]
  PVOID Bcb; // [rsp+80h] [rbp-B8h] BYREF
  int v68; // [rsp+8Ch] [rbp-ACh] BYREF
  int v69; // [rsp+90h] [rbp-A8h]
  __int64 v70; // [rsp+98h] [rbp-A0h]
  int *v71; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v72; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v73[12]; // [rsp+B0h] [rbp-88h] BYREF
  char v74; // [rsp+148h] [rbp+10h]

  v70 = *(_QWORD *)(a3 + 176);
  v9 = *(_QWORD *)(a3 + 168);
  v10 = *(_QWORD *)(a2 + 184);
  Bcb = 0LL;
  v11 = 0;
  v69 = 0;
  v63 = 0;
  v64 = 0;
  v74 = 1;
  if ( *(_BYTE *)(v70 + 842) >= 2u )
  {
    result = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
    v13 = 0LL;
    if ( result < 0 )
      return result;
    ReparseTag = ReparseBuffer->ReparseTag;
    if ( ReparseBuffer->ReparseTag == -1610612733 && *(_BYTE *)(a4 + 88) != 3 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225731LL, 4129271LL);
      return -1073741565;
    }
    if ( ReparseBuffer->ReparseTag != -1610612724 )
    {
LABEL_5:
      if ( *(_QWORD *)(a4 + 80) && !*(_BYTE *)(a1 + 24) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 4129348LL);
        return -1072103334;
      }
      *(_DWORD *)(a1 + 8) |= 1u;
      *(_DWORD *)(a1 + 232) = *(_DWORD *)(a4 + 100);
      v14 = *(_DWORD *)(a3 + 496);
      if ( (v14 & 0x10000) != 0 )
        v15 = -1073741202;
      else
        v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v65 = v15;
      if ( v15 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v15, 4129376LL);
        goto LABEL_167;
      }
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 4129386LL);
        v65 = -1073741533;
        goto LABEL_167;
      }
      if ( *(_QWORD *)(a4 + 80) )
      {
        v65 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(a4 + 112), 1, 0);
        if ( v65 < 0 )
        {
LABEL_167:
          v52 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          if ( v63 )
            NtfsCleanupAttributeContext(v52, v73);
          return v65;
        }
      }
      v16 = *(_BYTE *)(a4 + 88);
      v17 = ReparseTag;
      if ( v16 == 3 )
      {
        if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)ReparseTag, v13)
          && !(unsigned __int8)NtfsIsFileDeleteable(a1, v9) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225729LL, 4129426LL);
          v65 = -1073741567;
          goto LABEL_167;
        }
      }
      else if ( ReparseTag == -1610612724 && v16 == 2 )
      {
        if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, a3, 0LL);
        if ( *(_QWORD *)(a3 + 32) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4129454LL);
          v65 = -1073741192;
          goto LABEL_167;
        }
      }
      if ( (*(_DWORD *)(v9 + 160) & 0x40400) == 0 )
        v64 = *(_WORD *)(v9 + 164) != 0;
      memset(v73, 0, 0x58uLL);
      v63 = 1;
      v18 = (_QWORD *)(v9 + 8);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v9, 0LL, 0LL, 0, 0LL, 0, (__int64)v73) )
      {
        if ( (*(_DWORD *)(v9 + 160) & 0x400) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4129762, v20, v9 + 8, v9, 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x108003F03E2LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4129762LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 4129762LL);
        }
        v21 = 0;
        v22 = a3;
        goto LABEL_18;
      }
      v68 = 0;
      if ( (*(_DWORD *)(v9 + 160) & 0x400) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4129504, v20, v9 + 8, v9, 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x107003F02E0LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4129504LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 4129504LL);
      }
      NtfsMapAttributeValue(a1, v9, (unsigned int)&v71, (unsigned int)&v68, (__int64)&Bcb, (__int64)v73);
      if ( *(_QWORD *)(a4 + 80) )
      {
        if ( ReparseTag != *v71 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226103LL, 4129548LL);
          v65 = -1073741193;
          goto LABEL_167;
        }
        if ( ReparseTag >= 0
          && (ReparseBuffer->AppExecLinkReparseBuffer.StringCount != v71[2]
           || ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameOffset != *((_WORD *)v71 + 6)
           || ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameLength != *((_WORD *)v71 + 7)
           || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 8) != *((_BYTE *)v71 + 16)
           || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 9) != *((_BYTE *)v71 + 17)
           || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 10) != *((_BYTE *)v71 + 18)
           || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 11) != *((_BYTE *)v71 + 19)
           || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 12) != *((_BYTE *)v71 + 20)
           || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 13) != *((_BYTE *)v71 + 21)
           || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 14) != *((_BYTE *)v71 + 22)
           || *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 15) != *((_BYTE *)v71 + 23)) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226162LL, 4129574LL);
          v65 = -1073741134;
          goto LABEL_167;
        }
      }
      else
      {
        if ( ReparseTag != *v71 )
          v11 = *v71;
        v69 = v11;
      }
      if ( v73[2] )
      {
        if ( !Bcb )
          goto LABEL_89;
        CcUnpinData(Bcb);
      }
      else
      {
        v73[2] = (__int64)Bcb;
      }
      Bcb = 0LL;
LABEL_89:
      if ( v11 )
      {
        v30 = v70;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v70 + 152), 0);
        if ( (*(_DWORD *)(*(_QWORD *)(v30 + 152) + 496LL) & 0x10000) != 0 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
          {
LABEL_94:
            v65 = -1073741202;
            goto LABEL_167;
          }
          v31 = 4129611LL;
LABEL_93:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v31);
          goto LABEL_94;
        }
        v32 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v9, 1LL);
        v33 = ~(unsigned __int16)v32[11] & 0x400;
        v32[11] |= v33;
        v32[10] |= v33 & *(_DWORD *)(v9 + 160);
        v32[1] |= 0x10u;
        v34 = NtfsAddStructToRollbackList(a1, 1827LL, v9, 1LL);
        v35 = *(_DWORD *)(v34 + 4);
        if ( (v35 & 0x40) == 0 )
        {
          *(_DWORD *)(v34 + 88) = *(_DWORD *)(v9 + 164);
          *(_DWORD *)(v34 + 4) = v35 | 0x40;
        }
        NtfsDeleteReparsePointInternal(a1, (__int64)v73);
        Scb = NtfsCreateScb(a1, v9, 192, (unsigned int)&NtfsEmptyString, 1, 0LL, 0LL);
        v37 = Scb;
        if ( !Scb )
        {
          v17 = ReparseTag;
          v22 = a3;
          goto LABEL_153;
        }
        if ( *(_BYTE *)(Scb + 444) != 0 || (*(_BYTE *)(Scb + 496) & 1) != 0 )
          *(_QWORD *)(Scb + 448) = 0LL;
        *(_QWORD *)(Scb + 24) = 0LL;
        v38 = *(_DWORD *)(Scb + 184);
        if ( (v38 & 0x20000) == 0 || *(__int64 *)(v37 + 32) >= 0 )
          goto LABEL_126;
        v39 = *(_QWORD *)(v37 + 448);
        if ( v39 > 0 )
          v39 = 0LL;
        if ( v39 <= *(_QWORD *)(v37 + 40) )
        {
LABEL_126:
          *(_QWORD *)(v37 + 32) = 0LL;
          if ( (*(_DWORD *)(v37 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4129649LL);
          v44 = *(_DWORD *)(v37 + 184);
          if ( (v44 & 0x20000) == 0 )
            goto LABEL_141;
          v45 = *(_QWORD *)(v37 + 448);
          if ( v45 >= 0 )
          {
            if ( *(__int64 *)(v37 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v37 + 272) + 16LL) && v45 <= 0 )
              goto LABEL_141;
            if ( (v44 & 0x200) == 0 )
            {
LABEL_140:
              *(_QWORD *)(v37 + 448) = 0LL;
LABEL_141:
              *(_QWORD *)(v37 + 40) = 0LL;
              *(_DWORD *)(v37 + 240) = 0;
              *(_DWORD *)(v37 + 496) |= 0x40u;
              NtfsDeleteInternalAttributeStream(a1, v37, 0LL, 0LL);
              v17 = ReparseTag;
              v22 = a3;
LABEL_153:
              v21 = v74;
LABEL_18:
              if ( !v74 )
              {
LABEL_29:
                v29 = *(_DWORD *)(v9 + 160);
                if ( (v29 & 0x40000) != 0 )
                {
                  if ( v63 )
                    NtfsCleanupAttributeContext(0x40000LL, v73);
                  memset(v73, 0, 0x58uLL);
                  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v9, 0LL, 0LL, 0, 0LL, 0, (__int64)v73) )
                  {
                    *(_DWORD *)(v9 + 160) &= ~0x40000u;
                    *(_DWORD *)(v9 + 168) |= 4u;
                  }
                  NtfsCleanupAttributeContext(v51, v73);
                  v63 = 1;
                }
                else if ( v64 )
                {
                  *(_DWORD *)(v9 + 160) = v29 | 0x40000;
                }
                if ( (*(_DWORD *)(v9 + 160) & 0x10000000) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(a4 + 4), 0x400000u);
                _InterlockedOr((volatile signed __int32 *)(a4 + 4), 0x200000u);
                goto LABEL_167;
              }
              if ( v21
                || (NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v70 + 152), 0),
                    v19 = v70,
                    (*(_DWORD *)(*(_QWORD *)(v70 + 152) + 496LL) & 0x10000) == 0) )
              {
                NtfsCleanupAttributeContext(v19, v73);
                memset(v73, 0, 0x58uLL);
                v23 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v9, 1LL);
                v24 = ~(unsigned __int16)v23[11] & 0x400;
                v23[11] |= v24;
                v23[10] |= v24 & *(_DWORD *)(v9 + 160);
                v23[1] |= 0x10u;
                v25 = NtfsAddStructToRollbackList(a1, 1827LL, v9, 1LL);
                v26 = *(_DWORD *)(v25 + 4);
                if ( (v26 & 0x40) == 0 )
                {
                  *(_DWORD *)(v25 + 88) = *(_DWORD *)(v9 + 164);
                  *(_DWORD *)(v25 + 4) = v26 | 0x40;
                }
                NtfsCreateReparsePointInternal(a1, v9, (_DWORD)ReparseBuffer, BufferLength, v17, 0, (__int64)v73);
                NtfsCleanupAttributeContext(v27, v73);
                v63 = 0;
                if ( *(_QWORD *)(a4 + 80) )
                {
                  v72 = TxfWriteAttributeLogRecord(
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
                    *v18,
                    0);
                  TxfUpdateTxfDataAttributeMembers(
                    a1,
                    v9,
                    v49,
                    v50,
                    v58,
                    0,
                    ((*(_DWORD *)(v9 + 4) >> 20) & 1) == 0,
                    (__int64)&v72,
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
                  NtfsPostUsnChangeWithOverrideOption(a1, v22, 0x100000, 0, 0LL, 0LL, 0LL);
                  v28 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 16LL);
                  if ( (int)v28 < 0 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, v28, 4129885LL);
                    NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 4129885LL);
                  }
                  NtfsCheckpointCurrentTransaction(a1);
                }
                *(_DWORD *)(v9 + 168) |= 4u;
                goto LABEL_29;
              }
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_94;
              v31 = 4129783LL;
              goto LABEL_93;
            }
            v46 = v45 == 0;
          }
          else
          {
            v46 = (*(_DWORD *)(v37 + 184) & 0x200) == 0;
          }
          if ( !v46 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4129649LL);
          goto LABEL_140;
        }
        if ( (v38 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4129648LL);
        v40 = *(_DWORD *)(v37 + 184);
        if ( (v40 & 0x20000) != 0 )
        {
          v41 = *(_QWORD *)(v37 + 448);
          if ( v41 < v39 )
          {
            v42 = (*(_DWORD *)(v37 + 184) & 0x200) == 0;
            goto LABEL_121;
          }
          if ( *(_QWORD *)(v37 + 40) > v39 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v37 + 272) + 16LL) )
            {
              v43 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v43 < v41 )
              {
                if ( (v40 & 0x200) != 0 && v41 != v43 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4129648LL);
                *(_QWORD *)(v37 + 448) = v43;
              }
              goto LABEL_125;
            }
            if ( (v40 & 0x200) == 0 )
              goto LABEL_124;
            v42 = v41 == v39;
LABEL_121:
            if ( !v42 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4129648LL);
LABEL_124:
            *(_QWORD *)(v37 + 448) = v39;
          }
        }
LABEL_125:
        *(_QWORD *)(v37 + 40) = v39;
        v18 = (_QWORD *)(v9 + 8);
        goto LABEL_126;
      }
      if ( *(_QWORD *)(a4 + 80) )
      {
        TxfChangeReparsePoint(a1, v9, (int)ReparseBuffer, BufferLength, ReparseTag, v73);
      }
      else
      {
        LOBYTE(v62) = 0;
        LOBYTE(v61) = 0;
        LOBYTE(v60) = 1;
        LOBYTE(v59) = 1;
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
          a1,
          v9,
          0LL,
          ReparseBuffer,
          BufferLength,
          v59,
          v60,
          v61,
          v62,
          v73);
        NtfsCleanupAttributeContext(v47, v73);
        v63 = 0;
        if ( *(_BYTE *)(a1 + 24) )
        {
          v22 = a3;
          NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000, 0, 0LL, 0LL, 0LL);
          v48 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 16LL);
          if ( (int)v48 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v48, 4129736LL);
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 4129736LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
          goto LABEL_152;
        }
      }
      v22 = a3;
LABEL_152:
      v74 = 0;
      goto LABEL_153;
    }
    if ( *(_BYTE *)(a1 + 24) )
    {
      if ( (*(_WORD *)(a4 + 104) & 0x400) != 0 )
        goto LABEL_5;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v57 = 4129335LL;
        goto LABEL_189;
      }
    }
    else
    {
      v53 = *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL);
      if ( (*(_DWORD *)(v53 + 20) & 0x10102) != 0 && (*(_DWORD *)(v53 + 12) & 4) != 0
        || (v54 = v53 + 32, LOBYTE(v55) = NtfsEffectiveMode(a2), (unsigned __int8)NtfsPrivilegeCheck(35LL, v54, v55))
        || (dword_1C00841F0 & 0x20000000) != 0
        && (LOBYTE(v56) = NtfsEffectiveMode(a2), !(unsigned __int8)RtlIsSandboxedToken(v54, v56)) )
      {
        *(_WORD *)(a4 + 104) |= 0x400u;
        goto LABEL_5;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v57 = 4129314LL;
LABEL_189:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, v57);
      }
    }
    return -1073741727;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4129225LL);
  return -1073741156;
}
