/*
 * XREFs of NtfsDeleteReparsePoint @ 0x1C016FB3C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002E108 (NtfsUpgradeFileSecurity.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C51C0 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D24D0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtOfsFindRecord @ 0x1C00FC778 (NtOfsFindRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C0170878 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01B4F38 (NtfsAttachCorruption_Connect.c)
 *     TxfDeleteReparsePoint @ 0x1C01F7618 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C01F793C (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FAC2C (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01FF0AC (TxfClearTxnVisibleReparseIsoEntry.c)
 */

__int64 __fastcall NtfsDeleteReparsePoint(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r13
  int v7; // r14d
  __int64 v8; // r15
  __int64 v9; // rdi
  int v10; // r12d
  __int64 v11; // r14
  int v12; // eax
  signed int v13; // eax
  int v14; // r9d
  __int64 v15; // rdi
  __int64 v16; // r9
  char v17; // al
  unsigned int v18; // edi
  __int64 v19; // rcx
  _DWORD *v20; // rax
  int v21; // r8d
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // r13
  PSLIST_ENTRY Scb; // rax
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // r9
  _SLIST_ENTRY *v31; // r12
  _QWORD *v32; // rdi
  int v33; // eax
  __int64 v34; // r14
  int v35; // r8d
  signed __int64 v36; // rdx
  bool v37; // zf
  signed __int64 v38; // r12
  int v39; // edx
  _QWORD *v40; // r14
  __int64 v41; // rcx
  bool v42; // zf
  __int64 v43; // rdi
  __int64 v44; // rdi
  __int64 v45; // rcx
  __int64 v46; // rax
  PVOID v47; // rcx
  unsigned int v48; // edi
  __int64 v50; // r8
  __int64 v51; // r8
  __int64 v52; // [rsp+20h] [rbp-228h]
  int v53; // [rsp+20h] [rbp-228h]
  BOOL v54; // [rsp+20h] [rbp-228h]
  __int64 v55; // [rsp+28h] [rbp-220h]
  int v56; // [rsp+50h] [rbp-1F8h]
  char v57; // [rsp+70h] [rbp-1D8h]
  char v58; // [rsp+71h] [rbp-1D7h]
  char v59; // [rsp+72h] [rbp-1D6h]
  int Record; // [rsp+74h] [rbp-1D4h]
  unsigned int v61; // [rsp+74h] [rbp-1D4h]
  PVOID Bcb; // [rsp+80h] [rbp-1C8h] BYREF
  __int64 v63; // [rsp+88h] [rbp-1C0h] BYREF
  _QWORD *p_Next; // [rsp+90h] [rbp-1B8h]
  __int64 v65; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-1A8h] BYREF
  int v67; // [rsp+A8h] [rbp-1A0h] BYREF
  __int64 v68; // [rsp+B0h] [rbp-198h] BYREF
  __int64 v69; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v70; // [rsp+C0h] [rbp-188h] BYREF
  PSLIST_ENTRY v71; // [rsp+C8h] [rbp-180h]
  _DWORD *v72; // [rsp+D0h] [rbp-178h]
  __int64 v73[3]; // [rsp+D8h] [rbp-170h] BYREF
  PVOID v74; // [rsp+F0h] [rbp-158h]
  int v75; // [rsp+F8h] [rbp-150h] BYREF
  int *v76; // [rsp+100h] [rbp-148h]
  __int64 v77; // [rsp+108h] [rbp-140h]
  __int64 v78[12]; // [rsp+120h] [rbp-128h] BYREF
  _QWORD v79[12]; // [rsp+180h] [rbp-C8h] BYREF
  char v80[32]; // [rsp+1E0h] [rbp-68h] BYREF
  int v81; // [rsp+200h] [rbp-48h] BYREF
  __int64 v82; // [rsp+204h] [rbp-44h]

  Bcb = 0LL;
  v58 = 0;
  v59 = 0;
  v57 = 0;
  v6 = *((_QWORD *)a2 + 23);
  v7 = *(_DWORD *)(v6 + 16);
  if ( *(_DWORD *)(v6 + 8) )
  {
    v48 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130642LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_158;
    v50 = 4130648LL;
    goto LABEL_157;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v6 + 48),
                       (__int64)&v63,
                       &v66,
                       (__int64)&v65,
                       (__int64)&v69,
                       1)
     - 2 > 1 )
  {
    v48 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130679LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_158;
    v50 = 4130685LL;
    goto LABEL_157;
  }
  v8 = v69;
  if ( !v69 || (*(_DWORD *)(v69 + 4) & 0x2000) == 0 )
  {
    if ( (*(_WORD *)(v69 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v6 + 48) + 75LL) )
    {
      v48 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4130723LL);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_158;
      v50 = 4130729LL;
LABEL_157:
      NtfsStatusTraceAndDebugInternal(a1, v48, v50);
LABEL_158:
      v54 = 0;
LABEL_151:
      LOBYTE(a4) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, v48, a4, v54);
      return v48;
    }
    if ( (*(_DWORD *)(v63 + 4) & 0x2000000) != 0 )
    {
      v48 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4130744LL);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_158;
      v50 = 4130745LL;
      goto LABEL_157;
    }
    if ( *(_BYTE *)(v63 + 842) < 2u )
    {
      v48 = -1073741156;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4130755LL);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_158;
      v50 = 4130761LL;
      goto LABEL_157;
    }
    v9 = *((_QWORD *)a2 + 3);
    if ( !v9 )
    {
      v48 = -1073741306;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225990LL, 4130780LL);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_158;
      v50 = 4130786LL;
      goto LABEL_157;
    }
    if ( ((v7 - 8) & 0xFFFFFFEF) != 0 )
    {
      v48 = -1073741192;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4130801LL);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_158;
      v50 = 4130807LL;
      goto LABEL_157;
    }
    v10 = *(_DWORD *)v9;
    if ( *(_WORD *)(v9 + 4) )
    {
      v48 = -1073741192;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4130835LL);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_193;
      v51 = 4130841LL;
      goto LABEL_192;
    }
    if ( (unsigned int)v10 <= 2 )
    {
      v48 = -1073741194;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226102LL, 4130855LL);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_193;
      v51 = 4130861LL;
      goto LABEL_192;
    }
    if ( v10 >= 0 && v7 != 24 )
    {
      v48 = -1073741192;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4130876LL);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_193;
      v51 = 4130882LL;
LABEL_192:
      NtfsStatusTraceAndDebugInternal(a1, v48, v51);
LABEL_193:
      v54 = 0;
      goto LABEL_151;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v8 + 100);
    if ( *(_QWORD *)(v8 + 80) )
    {
      NtfsAcquireSharedVcb(a1, v63, 1);
      v57 = 1;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v11 = v66;
    NtfsAcquireFcbWithPaging(a1, v66, v65, 0);
    v12 = *(_DWORD *)(v65 + 496);
    if ( (v12 & 0x10000) != 0 )
      v13 = -1073741202;
    else
      v13 = (v12 & 0x1000000) != 0 ? 0xC0000008 : 0;
    Record = v13;
    if ( v13 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, 4130932LL);
      goto LABEL_139;
    }
    if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 4130942LL);
      Record = -1073741533;
      goto LABEL_139;
    }
    memset(v78, 0, 0x58uLL);
    v58 = 1;
    v72 = (_DWORD *)(v11 + 8);
    if ( !NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v78) )
    {
      if ( (*(_DWORD *)(v11 + 160) & 0x400) != 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4130979, v14, v11 + 8, v11, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10A003F08A3LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4130979LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v66, 4130979LL);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226101LL, 4130986LL);
      Record = -1073741195;
      goto LABEL_139;
    }
    v68 = 0LL;
    v67 = 0;
    NtfsMapAttributeValue(a1, v11, &v68, &v67, &Bcb, (int **)v78);
    if ( *(_DWORD *)v9 != *(_DWORD *)v68 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226103LL, 4131024LL);
      Record = -1073741193;
      goto LABEL_139;
    }
    if ( v10 >= 0
      && (*(_DWORD *)(v9 + 8) != *(_DWORD *)(v68 + 8)
       || *(_WORD *)(v9 + 12) != *(_WORD *)(v68 + 12)
       || *(_WORD *)(v9 + 14) != *(_WORD *)(v68 + 14)
       || *(_BYTE *)(v9 + 16) != *(_BYTE *)(v68 + 16)
       || *(_BYTE *)(v9 + 17) != *(_BYTE *)(v68 + 17)
       || *(_BYTE *)(v9 + 18) != *(_BYTE *)(v68 + 18)
       || *(_BYTE *)(v9 + 19) != *(_BYTE *)(v68 + 19)
       || *(_BYTE *)(v9 + 20) != *(_BYTE *)(v68 + 20)
       || *(_BYTE *)(v9 + 21) != *(_BYTE *)(v68 + 21)
       || *(_BYTE *)(v9 + 22) != *(_BYTE *)(v68 + 22)
       || *(_BYTE *)(v9 + 23) != *(_BYTE *)(v68 + 23)) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226162LL, 4131054LL);
      Record = -1073741134;
LABEL_139:
      a4 = 0LL;
      goto LABEL_140;
    }
    if ( v78[2] )
    {
      if ( !Bcb )
      {
LABEL_25:
        v61 = NtfsUpgradeFileSecurity(a1, v11);
        if ( v61 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v61, 4131076LL);
          NtfsRaiseStatusInternal(a1, v61, 0, 0, 4131076LL);
        }
        v15 = v63;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v63 + 152), 0);
        v81 = v10;
        v82 = *(_QWORD *)(*(_QWORD *)(v65 + 168) + 8LL);
        v76 = &v81;
        v75 = 12;
        v77 = 0LL;
        v74 = 0LL;
        v59 = 1;
        Record = NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v15 + 152), (__int64)&v75, (__int64)v80, (__int64)v73, 0LL);
        v16 = 0LL;
        if ( Record < 0 )
        {
          v26 = *(_QWORD *)(v15 + 152);
          NtfsAttachCorruption_Connect(
            a1,
            *(_DWORD *)(v26 + 168) + 8,
            4131126,
            0,
            *(_QWORD *)(v26 + 168) + 8LL,
            v55,
            *(_DWORD *)(v26 + 240),
            *(_WORD *)(v26 + 248) >> 1,
            *(void **)(v26 + 256),
            0LL,
            v56,
            *(_QWORD *)(v65 + 168) + 8LL);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10B003F0936LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4131126LL);
          NtfsRaiseStatusInternal(
            a1,
            -1073741566,
            *(_QWORD *)(*(_QWORD *)(v15 + 152) + 168LL) + 8,
            *(_QWORD *)(*(_QWORD *)(v15 + 152) + 168LL),
            4131126LL);
        }
        if ( *(_QWORD *)(v8 + 80) )
        {
          Record = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v6 + 48), 1, 0, v52);
          a4 = 0LL;
          if ( Record < 0 )
          {
LABEL_140:
            v47 = Bcb;
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              a4 = 0LL;
              Bcb = 0LL;
            }
            if ( v58 )
            {
              NtfsCleanupAttributeContext((__int64)v47, v78);
              a4 = 0LL;
            }
            if ( v59 && v74 )
            {
              CcUnpinData(v74);
              a4 = 0LL;
            }
            if ( v57 )
            {
              ExReleaseResourceLite((PERESOURCE)(v63 + 2232));
              a4 = 0LL;
            }
            if ( (_BYTE)NtfsStatusDebugFlags && Record )
            {
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Record, 4131433LL);
              a4 = 0LL;
            }
            v48 = Record;
            v54 = Record >= 0;
            goto LABEL_151;
          }
          if ( *(_DWORD *)(a1 + 20) )
            NtfsCheckpointCurrentTransaction(a1);
          v17 = TxfDoLogOldReparsePoint(v11, v27, v28, 0LL);
        }
        else
        {
          v17 = 0;
        }
        if ( v17 )
        {
          if ( v74 )
          {
            CcUnpinData(v74);
            LOBYTE(v16) = 0;
            v74 = 0LL;
          }
          v59 = v16;
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v15 + 152) + 168LL));
          TxfDeleteReparsePoint(a1);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 136LL), 1u);
          *(_DWORD *)(*(_QWORD *)(v11 + 304) + 4LL) |= 0x60000u;
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 136LL));
        }
        else
        {
          v18 = v16;
          if ( v57 != (_BYTE)v16 )
          {
            ExReleaseResourceLite((PERESOURCE)(v63 + 2232));
            v16 = 0LL;
            v57 = 0;
          }
          if ( *(_QWORD *)(v8 + 80) != v16 )
          {
            v70 = TxfWriteAttributeLogRecord(a1, v11, 192, (unsigned int)&NtfsEmptyString, v16, v16, v16, v16, 16);
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v11,
              v29,
              v30,
              v53,
              0,
              (*(_DWORD *)(v11 + 4) & 0x100000) == 0,
              &v70,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v18 = *(_DWORD *)(v11 + 164);
          }
          NtfsDeleteReparsePointInternal(a1, (__int64)v78);
          NtfsCleanupAttributeContext(v19, v78);
          v58 = 0;
          v20 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v21 = ~(unsigned __int8)v20[13] & 4;
          v20[13] |= v21;
          v20[12] |= v21 & *(_DWORD *)(v11 + 168);
          v20[1] |= 0x10u;
          *(_DWORD *)(v11 + 168) |= 4u;
          NtfsUpdateStandardInformation(a1, v11);
          NtfsPostUsnChangeWithOverrideOption(a1, v65, 0x100000u, 0, 0LL, 0LL, 0LL);
          v22 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 16LL);
          if ( (int)v22 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v22, 4131308LL);
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 4131308LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
          if ( v18 )
          {
            LOBYTE(v23) = 1;
            TxfClearTxnVisibleReparseIsoEntry(v63, v18, *(_QWORD *)(v11 + 8), v23);
          }
        }
        _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x200000u);
        v24 = v66;
        if ( (*(_DWORD *)(v66 + 160) & 0x10000000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x400000u);
        Scb = NtfsCreateScb(a1, v66, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
        p_Next = &Scb->Next;
        a4 = 0LL;
        if ( !Scb )
          goto LABEL_40;
        v31 = Scb + 31;
        v71 = Scb + 31;
        if ( *((_BYTE *)&Scb[27].Next + 12) != 0 || ((__int64)Scb[31].Next & 1) != 0 )
          Scb[28].Next = 0LL;
        v32 = p_Next;
        p_Next[3] = 0LL;
        v33 = *((_DWORD *)v32 + 46);
        if ( (v33 & 0x20000) == 0 || (__int64)v32[4] >= 0 )
          goto LABEL_118;
        v34 = v32[56];
        if ( v34 > 0 )
          v34 = 0LL;
        if ( v34 <= v32[5] )
        {
LABEL_118:
          p_Next[4] = 0LL;
          if ( (v32[23] & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4131353LL);
          v39 = *((_DWORD *)v32 + 46);
          if ( (v39 & 0x20000) == 0 )
            goto LABEL_133;
          v40 = p_Next;
          v41 = p_Next[56];
          if ( v41 >= 0 )
          {
            if ( (__int64)p_Next[5] <= 0 || *(_QWORD *)(p_Next[34] + 16LL) && v41 <= 0 )
              goto LABEL_133;
            if ( (v39 & 0x200) == 0 )
            {
LABEL_132:
              v40[56] = 0LL;
LABEL_133:
              v43 = (__int64)p_Next;
              p_Next[5] = 0LL;
              *(_DWORD *)(v43 + 240) = 0;
              LODWORD(v31->Next) |= 0x40u;
              NtfsDeleteInternalAttributeStream(a1, v43, 0, 0);
              a4 = 0LL;
LABEL_40:
              if ( (*(_DWORD *)(v24 + 160) & 0x40000) == 0 )
                goto LABEL_140;
              memset(v79, 0, 0x58uLL);
              v44 = v66;
              if ( NtfsLookupInFileRecord(a1, v66, v72, 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v79) )
              {
                v46 = v79[0];
                v45 = *(unsigned __int16 *)(v79[0] + 20LL);
                if ( *(_DWORD *)(v45 + v79[0] + 4) )
                {
                  *(_WORD *)(v44 + 166) = 0;
                  *(_WORD *)(v44 + 164) = *(_WORD *)(v45 + v46);
                }
              }
              else
              {
                *(_DWORD *)(v24 + 160) &= ~0x40000u;
              }
              NtfsCleanupAttributeContext(v45, v79);
              goto LABEL_139;
            }
            v42 = v41 == 0;
          }
          else
          {
            v42 = (v32[23] & 0x200) == 0;
          }
          if ( !v42 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4131353LL);
          goto LABEL_132;
        }
        if ( (v33 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4131352LL);
        v35 = *((_DWORD *)v32 + 46);
        if ( (v35 & 0x20000) != 0 )
        {
          v36 = v32[56];
          if ( v36 < v34 )
          {
            v37 = (v32[23] & 0x200) == 0;
            goto LABEL_113;
          }
          if ( v32[5] > v34 )
          {
            if ( *(_QWORD *)(p_Next[34] + 16LL) )
            {
              v38 = (v34 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v38 < v36 )
              {
                if ( (v35 & 0x200) != 0 && v36 != v38 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4131352LL);
                v32[56] = v38;
              }
              goto LABEL_117;
            }
            if ( (v35 & 0x200) == 0 )
              goto LABEL_116;
            v37 = v36 == v34;
LABEL_113:
            if ( !v37 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4131352LL);
LABEL_116:
            v32[56] = v34;
          }
        }
LABEL_117:
        v32[5] = v34;
        v31 = v71;
        goto LABEL_118;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v78[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_25;
  }
  v48 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4130697LL);
  LOBYTE(a4) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130698LL);
  return v48;
}
