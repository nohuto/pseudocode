/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0042824 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004394C (NtfsUpdateFcbAndScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWalkUpTree @ 0x1C00A4440 (NtfsWalkUpTree.c)
 *     NtfsOpenSubdirectory @ 0x1C00C2250 (NtfsOpenSubdirectory.c)
 *     NtfsTryOpenFcb @ 0x1C00C4610 (NtfsTryOpenFcb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C00D8228 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 *     NtfsFillStandardInfo @ 0x1C00FF660 (NtfsFillStandardInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 *     NtfsFillStandardLinkInfo @ 0x1C0109BE8 (NtfsFillStandardLinkInfo.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsInitializeSecurity @ 0x1C0139F64 (NtfsInitializeSecurity.c)
 *     NtfsUpgradeSecurity @ 0x1C0144EB0 (NtfsUpgradeSecurity.c)
 *     NtfsOpenRootDirectory @ 0x1C0145C40 (NtfsOpenRootDirectory.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B6314 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01BBFEC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01C0D50 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C11C4 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C01C88D0 (TxfBuildNameWalkUpFunction.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01C9578 (TxfCreateAndAcquireFcb.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01D46A8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfActOnFile @ 0x1C01DF668 (TxfActOnFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_x @ 0x1C00354DC (WPP_SF_x.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00F7BD0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C0100160 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01197F4 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsForceProactiveScan @ 0x1C0187544 (NtfsForceProactiveScan.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rsi
  unsigned __int8 v9; // di
  __int16 v10; // r14
  __int16 v11; // r15
  _QWORD *v12; // r12
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // r9d
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rcx
  char v19; // al
  bool i; // si
  __int64 v21; // rdi
  char v22; // cl
  char v23; // al
  __int64 v24; // r13
  __int64 v25; // r14
  char v26; // r15
  bool v27; // zf
  char v28; // cl
  char v29; // r15
  char v30; // r14
  char v31; // al
  __int64 v32; // r8
  __int64 v33; // rdx
  char v34; // al
  __int16 v35; // ax
  __int64 v36; // rcx
  char v37; // al
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rax
  unsigned __int64 v41; // rdx
  const CLFS_LSN *v42; // rsi
  int v43; // edx
  int v44; // ecx
  CLFS_RECORD_INDEX idxRecord; // eax
  int v46; // edx
  char v47; // al
  __int64 v48; // rax
  __int64 v49; // rcx
  char v50; // al
  __int64 v51; // rdi
  __int64 v52; // r9
  __int64 v53; // r8
  char v54; // al
  size_t Size; // [rsp+38h] [rbp-140h]
  size_t Sizea; // [rsp+38h] [rbp-140h]
  size_t v58; // [rsp+40h] [rbp-138h]
  size_t v59; // [rsp+40h] [rbp-138h]
  size_t v60; // [rsp+40h] [rbp-138h]
  char v61; // [rsp+51h] [rbp-127h]
  char v62; // [rsp+52h] [rbp-126h]
  PVOID Bcb; // [rsp+58h] [rbp-120h] BYREF
  char v64; // [rsp+60h] [rbp-118h]
  char v65; // [rsp+61h] [rbp-117h]
  __int64 v66[12]; // [rsp+70h] [rbp-108h] BYREF
  __int16 v67; // [rsp+D0h] [rbp-A8h]
  __int16 v68; // [rsp+D4h] [rbp-A4h]
  unsigned int v69; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 ullOffset; // [rsp+E0h] [rbp-98h] BYREF
  _QWORD v71[2]; // [rsp+E8h] [rbp-90h] BYREF
  _DWORD *v72; // [rsp+F8h] [rbp-80h] BYREF
  __int128 v73; // [rsp+100h] [rbp-78h]
  __int128 v74; // [rsp+110h] [rbp-68h]
  __int128 v75; // [rsp+120h] [rbp-58h]
  __int64 v76; // [rsp+130h] [rbp-48h]

  v8 = a1;
  v9 = 0;
  v61 = 0;
  ullOffset = RootIndexFileReference;
  v62 = 0;
  v10 = 0;
  v11 = 0;
  Bcb = 0LL;
  memset(v66, 0, 0x58uLL);
  v66[10] = a5;
  v73 = *(_OWORD *)(a4 + 112);
  v74 = *(_OWORD *)(a4 + 128);
  v75 = *(_OWORD *)(a4 + 144);
  v76 = *(_QWORD *)(a4 + 160);
  v12 = (_QWORD *)(a4 + 8);
  LODWORD(v58) = 0;
  if ( (unsigned __int8)NtfsLookupInFileRecord(v8, a4, 0, 0LL, 0, 0LL, v58, (__int64)v66) )
  {
    v16 = v66[0];
    if ( *(_DWORD *)v66[0] != 16 )
    {
      v51 = 0x2C0003049BLL;
LABEL_147:
      NtfsAttachCorruption_BadFRS(v8, 2, v51, v15, a4 + 8, a4);
      v52 = v51;
      v53 = 0LL;
      goto LABEL_148;
    }
    v17 = *(_DWORD *)(v66[0] + 16);
    if ( v17 != 72 && v17 != 48 )
    {
      NtfsAttachCorruption_BadFRS(v8, 2, 197802, v15, a4 + 8, a4);
      v52 = 0xBE000304AALL;
      v53 = v16;
LABEL_148:
      NtfsAttachRepairInfoPriv(v8, 256, v53, (_LIST_ENTRY *)v52);
      v9 = 0;
      goto LABEL_195;
    }
    v18 = v66[0] + *(unsigned __int16 *)(v66[0] + 20);
    *(_QWORD *)(a4 + 112) = *(_QWORD *)v18;
    *(_QWORD *)(a4 + 120) = *(_QWORD *)(v18 + 8);
    *(_QWORD *)(a4 + 128) = *(_QWORD *)(v18 + 16);
    *(_QWORD *)(a4 + 136) = *(_QWORD *)(v18 + 24);
    *(_DWORD *)(a4 + 160) = *(_DWORD *)(v18 + 32);
    *(_BYTE *)(a4 + 36) = (*(_DWORD *)(v18 + 40) >> 4) & 3;
    if ( *(_DWORD *)(v16 + 16) >= 0x48u )
    {
      *(_DWORD *)(a4 + 240) = *(_DWORD *)(v18 + 48);
      *(_DWORD *)(a4 + 248) = *(_DWORD *)(v18 + 52);
      *(_QWORD *)(a4 + 256) = *(_QWORD *)(v18 + 64);
      if ( (*(_DWORD *)(*(_QWORD *)(a4 + 88) + 4LL) & 0x100000) != 0 )
        *(_QWORD *)(a4 + 256) = 0LL;
      *(_DWORD *)(a4 + 4) |= 0x800u;
    }
    *(_QWORD *)(a4 + 176) = *(_QWORD *)(a4 + 136);
    *(_DWORD *)(a4 + 164) = 0;
    if ( (*(_BYTE *)(v66[1] + 22) & 2) != 0 )
      *(_DWORD *)(a4 + 160) |= 0x10000000u;
    else
      *(_DWORD *)(a4 + 160) &= ~0x10000000u;
    if ( (*(_BYTE *)(v66[1] + 22) & 8) != 0 )
      *(_DWORD *)(a4 + 160) |= 0x20000000u;
    else
      *(_DWORD *)(a4 + 160) &= ~0x20000000u;
    if ( v66[5] )
    {
      LODWORD(Size) = 0;
      v19 = NtfsLookupExternalAttribute(v8, a4, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v66);
    }
    else
    {
      LODWORD(v59) = 0;
      v19 = NtfsLookupInFileRecord(v8, a4, 0, 0LL, 0, 0LL, v59, (__int64)v66);
    }
    for ( i = v19; ; i = v23 )
    {
      v21 = v66[0];
      if ( !i || *(_DWORD *)v66[0] != 48 )
        break;
      v22 = *(_BYTE *)(*(unsigned __int16 *)(v66[0] + 20) + v66[0] + 65) & 3;
      if ( v22 != 2 || *(_DWORD *)v12 < 0x10u )
      {
        v67 = ++v10;
        v68 = ++v11;
        if ( *(_DWORD *)v12 < 0x10u && v22 != 3 && (*(_DWORD *)(*(_QWORD *)(a4 + 88) + 4LL) & 0x2000000) == 0 )
          NtfsForceProactiveScan(a1, 2LL, 0x17300030543LL, 3489660978LL);
      }
      if ( v66[5] )
      {
        LODWORD(Sizea) = 0;
        v23 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v66);
      }
      else
      {
        LODWORD(v60) = 0;
        v23 = NtfsLookupInFileRecord(a1, a4, 0, 0LL, 0, 0LL, v60, (__int64)v66);
      }
    }
    if ( !v10 && *(_DWORD *)v12 >= 0x10u && (a3 & 2) == 0 )
    {
      v51 = 0xC000030561LL;
      v8 = a1;
      goto LABEL_147;
    }
    *(_WORD *)(a4 + 174) = v11;
    *(_WORD *)(a4 + 172) = v10;
    if ( !i )
      i = *(_DWORD *)v21 != -1;
    if ( !a2 || *(_QWORD *)(a4 + 192) )
    {
      v24 = a1;
    }
    else if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0
           && (v32 = *(unsigned int *)(a4 + 248), (_DWORD)v32)
           && (v33 = *(_QWORD *)(a4 + 88), *(_QWORD *)(v33 + 104)) )
    {
      v24 = a1;
      *(_QWORD *)(a4 + 192) = NtfsCacheSharedSecurityBySecurityId(a1, v33, v32);
      v21 = v66[0];
    }
    else
    {
      v24 = a1;
      while ( i && *(_DWORD *)v21 <= 0x50u )
      {
        if ( *(_DWORD *)v21 == 80 )
        {
          NtfsMapAttributeValue(a1, a4, v71, &a5, &Bcb, (int **)v66);
          NtfsSetFcbSecurityFromDescriptor(a1, a4, v71[0], a5, 0);
          if ( v66[2] )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
          else
          {
            v66[2] = (__int64)Bcb;
            Bcb = 0LL;
          }
        }
        if ( v66[5] )
        {
          LODWORD(Sizea) = 0;
          v50 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v66);
        }
        else
        {
          LODWORD(v60) = 0;
          v50 = NtfsLookupInFileRecord(a1, a4, 0, 0LL, 0, 0LL, v60, (__int64)v66);
        }
        i = v50;
        v21 = v66[0];
      }
    }
    v25 = a6;
    v26 = 0;
    while ( i && *(_DWORD *)v21 <= 0x80u )
    {
      if ( *(_DWORD *)v21 == 128 )
      {
        if ( (*(_WORD *)(v21 + 12) & 0x8000) != 0 && !v26 && (!*(_BYTE *)(v21 + 8) || !*(_QWORD *)(v21 + 16)) )
        {
          if ( (*(_DWORD *)(a4 + 160) & 0x200) == 0 )
          {
            NtfsAttachCorruption_BadFRS(v24, 2, 198119, v15, a4 + 8, a4);
            NtfsAttachRepairInfoPriv(v24, 256, v21, (_LIST_ENTRY *)0x1B1000305E7LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v24, 0xC0000102, 198119LL);
            NtfsRaiseStatusInternal(v24, -1073741566, a4 + 8, a4, 198119LL);
          }
          v26 = 1;
          v64 = 1;
        }
        if ( !*(_BYTE *)(v21 + 9) )
        {
          if ( *(_BYTE *)(v21 + 8) )
          {
            if ( !*(_QWORD *)(v21 + 16) )
            {
              *(_QWORD *)(a4 + 144) = *(_QWORD *)(v21 + 40);
              *(_QWORD *)(a4 + 152) = *(_QWORD *)(v21 + 48);
              if ( v25 )
              {
                v38 = *(_QWORD *)(a4 + 144);
                *(_QWORD *)v25 = v38;
                *(_QWORD *)(v25 + 24) = v38;
                *(_QWORD *)(v25 + 8) = *(_QWORD *)(a4 + 152);
                *(_QWORD *)(v25 + 16) = *(_QWORD *)(v21 + 56);
                *(_BYTE *)(v25 + 33) = 0;
                *(_BYTE *)(v25 + 32) = *(_BYTE *)(v21 + 34);
                *(_WORD *)(v25 + 34) = *(_WORD *)(v21 + 12);
                v61 = 1;
              }
              if ( (*(_WORD *)(v21 + 12) & 0x80FF) != 0 )
              {
                v48 = *(_QWORD *)(v21 + 64);
                *(_QWORD *)(a4 + 144) = v48;
                if ( v25 )
                {
                  *(_QWORD *)(v25 + 24) = v48;
                  if ( v48 < 0 )
                  {
                    *(_QWORD *)(v25 + 24) = 0LL;
                  }
                  else
                  {
                    v49 = *(_QWORD *)(a4 + 144);
                    if ( v48 > v49 )
                      *(_QWORD *)(v25 + 24) = v49;
                  }
                }
              }
            }
          }
          else
          {
            v39 = *(unsigned int *)(v21 + 16);
            if ( (unsigned int)v39 > *(_DWORD *)(v21 + 4) - (unsigned int)*(unsigned __int16 *)(v21 + 20) )
            {
              NtfsAttachCorruption_BadFRS(v24, 2, 198150, v15, a4 + 8, a4);
              NtfsAttachRepairInfoPriv(v24, 256, v21, (_LIST_ENTRY *)0x2900030606LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v24, 0xC0000102, 198150LL);
              NtfsRaiseStatusInternal(v24, -1073741566, a4 + 8, a4, 198150LL);
            }
            *(_QWORD *)(a4 + 144) = v39;
            *(_QWORD *)(a4 + 152) = v39;
            *(_DWORD *)(a4 + 144) = (*(_DWORD *)(a4 + 144) + 7) & 0xFFFFFFF8;
            if ( v25 )
            {
              v40 = *(_QWORD *)(a4 + 144);
              *(_QWORD *)v25 = v40;
              *(_QWORD *)(v25 + 24) = v40;
              *(_QWORD *)(v25 + 8) = *(_QWORD *)(a4 + 152);
              *(_QWORD *)(v25 + 16) = *(_QWORD *)(a4 + 152);
              *(_WORD *)(v25 + 32) = 256;
              *(_WORD *)(v25 + 34) = *(_WORD *)(v21 + 12);
              v61 = 1;
            }
          }
        }
      }
      if ( v66[5] )
      {
        LODWORD(Sizea) = 0;
        v34 = NtfsLookupExternalAttribute(v24, a4, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v66);
      }
      else
      {
        LODWORD(v60) = 0;
        v34 = NtfsLookupInFileRecord(v24, a4, 0, 0LL, 0, 0LL, v60, (__int64)v66);
      }
      i = v34;
      v21 = v66[0];
    }
    if ( (*(_DWORD *)(a4 + 160) & 0x30000000) != 0 )
    {
      while ( 1 )
      {
        if ( !i )
          goto LABEL_36;
        v27 = *(_DWORD *)v21 == 144;
        if ( *(_DWORD *)v21 > 0x90u )
        {
          if ( (a3 & 1) == 0 )
          {
            v8 = a1;
            NtfsAttachCorruption_IndexAttribute(a1, 2, 198283, 0, a4 + 8, a4, 144, 0, 0LL);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC10003068BLL);
            v9 = v61;
            goto LABEL_195;
          }
          v27 = *(_DWORD *)v21 == 144;
        }
        if ( v27 )
        {
          if ( (*(_WORD *)(v21 + 12) & 0x4000) != 0 )
            *(_DWORD *)(a4 + 4) |= 0x2000u;
LABEL_36:
          *(_QWORD *)(a4 + 144) = 0LL;
          *(_QWORD *)(a4 + 152) = 0LL;
          v21 = v66[0];
          goto LABEL_37;
        }
        if ( v66[5] )
        {
          LODWORD(Sizea) = 0;
          v54 = NtfsLookupExternalAttribute(v24, a4, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v66);
        }
        else
        {
          LODWORD(v60) = 0;
          v54 = NtfsLookupInFileRecord(v24, a4, 0, 0LL, 0, 0LL, v60, (__int64)v66);
        }
        i = v54;
        v21 = v66[0];
      }
    }
    while ( 1 )
    {
LABEL_37:
      if ( !i || *(_DWORD *)v21 > 0xC0u )
      {
        v28 = 0;
        goto LABEL_39;
      }
      if ( *(_DWORD *)v21 == 192 )
        break;
      if ( v66[5] )
      {
        LODWORD(Sizea) = 0;
        v31 = NtfsLookupExternalAttribute(v24, a4, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v66);
      }
      else
      {
        LODWORD(v60) = 0;
        v31 = NtfsLookupInFileRecord(v24, a4, 0, 0LL, 0, 0LL, v60, (__int64)v66);
      }
      i = v31;
      v21 = v66[0];
    }
    NtfsMapAttributeValue(v24, a4, &v72, &v69, &Bcb, (int **)v66);
    if ( v69 > 0x4000 )
    {
      NtfsAttachCorruption_BadFRS(v24, 2, 198345, v15, a4 + 8, a4);
      NtfsAttachRepairInfoPriv(v24, 256, v21, (_LIST_ENTRY *)0x2A000306C9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v24, 0xC0000102, 198345LL);
      NtfsRaiseStatusInternal(v24, -1073741566, a4 + 8, a4, 198345LL);
    }
    *(_DWORD *)(a4 + 164) = *v72;
    if ( v66[2] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    else
    {
      v66[2] = (__int64)Bcb;
      Bcb = 0LL;
    }
    v28 = 1;
    v62 = 1;
    v21 = v66[0];
LABEL_39:
    if ( v28 != ((*(_DWORD *)(a4 + 160) & 0x400) != 0) )
    {
      NtfsAttachCorruption_BadFRS(v24, 2, 198372, v15, a4 + 8, a4);
      NtfsAttachRepairInfoPriv(v24, 256, 0LL, (_LIST_ENTRY *)0x2B000306E4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v24, 0xC0000102, 198372LL);
      NtfsRaiseStatusInternal(v24, -1073741566, a4 + 8, a4, 198372LL);
    }
    while ( i && *(_DWORD *)v21 <= 0xD0u )
    {
      if ( *(_DWORD *)v21 == 208 && !v28 )
      {
        *(_WORD *)(a4 + 164) = *(_WORD *)(v21 + *(unsigned __int16 *)(v21 + 20));
        v21 = v66[0];
        break;
      }
      if ( v66[5] )
      {
        LODWORD(Sizea) = 0;
        v47 = NtfsLookupExternalAttribute(v24, a4, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v66);
      }
      else
      {
        LODWORD(v60) = 0;
        v47 = NtfsLookupInFileRecord(v24, a4, 0, 0LL, 0, 0LL, v60, (__int64)v66);
      }
      i = v47;
      v21 = v66[0];
      v28 = v62;
    }
    *(_DWORD *)(a4 + 4) &= ~0x40000u;
    v29 = 0;
    while ( i )
    {
      v35 = 2 * *(unsigned __int8 *)(v21 + 9);
      LOWORD(v71[0]) = v35;
      WORD1(v71[0]) = v35;
      v36 = v21 + *(unsigned __int16 *)(v21 + 10);
      v71[1] = v36;
      if ( *(_DWORD *)v21 == 256 )
      {
        if ( v35 == 18 )
        {
          v41 = *(_QWORD *)v36 - *(_QWORD *)L"$TXF_DATA";
          if ( *(_QWORD *)v36 == *(_QWORD *)L"$TXF_DATA" )
          {
            v41 = *(_QWORD *)(v36 + 8) - *(_QWORD *)L"_DATA";
            if ( !v41 )
              v41 = *(unsigned __int16 *)(v36 + 16) - (unsigned __int64)aTxfData[8];
          }
          if ( !v41 )
          {
            v42 = (const CLFS_LSN *)(v21 + *(unsigned __int16 *)(v21 + 20));
            if ( *(_DWORD *)(v21 + 16) < 0x38u || v29 )
            {
              NtfsAttachCorruption_BadFRS(v24, 2, 198441, v15, a4 + 8, a4);
              NtfsAttachRepairInfoPriv(v24, 256, v21, (_LIST_ENTRY *)0xF600030729LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v24, 0xC0000102, 198441LL);
              NtfsRaiseStatusInternal(v24, -1073741566, a4 + 8, a4, 198441LL);
            }
            if ( v42->offset.idxRecord == *(_DWORD *)(a4 + 8) && v42[2].ullOffset
              || (v42[1].offset.idxRecord & 1) == 0
              && (!ClfsLsnNull(v42 + 3) || !ClfsLsnNull(v42 + 4) || !ClfsLsnNull(v42 + 5))
              || (v42[1].offset.idxRecord & 3) == 3 )
            {
              NtfsAttachCorruption_BadFRS(v24, 2, 198457, v15, a4 + 8, a4);
              NtfsAttachRepairInfoPriv(v24, 256, v21, (_LIST_ENTRY *)0xF700030739LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v24, 0xC0000102, 198457LL);
              NtfsRaiseStatusInternal(v24, -1073741566, a4 + 8, a4, 198457LL);
            }
            v29 = 1;
            v65 = 1;
            *(CLFS_LSN *)(a4 + 216) = v42[3];
            *(CLFS_LSN *)(a4 + 232) = v42[4];
            *(CLFS_LSN *)(a4 + 224) = v42[5];
            v43 = *(_DWORD *)(a4 + 4);
            if ( (v42[1].offset.idxRecord & 1) != 0 && (v43 & 0x20000) == 0 )
            {
              *(CLFS_LSN *)(a4 + 288) = v42[2];
              *(_DWORD *)(a4 + 4) = v43 | 0x40000;
            }
            v44 = *(_DWORD *)(a4 + 4);
            if ( (v44 & 0x40000) != 0 || *(_DWORD *)(a4 + 8) == v42->offset.idxRecord )
            {
              idxRecord = v42[6].offset.idxRecord;
              if ( (idxRecord & 1) != 0 )
                v46 = 0;
              else
                v46 = 0x100000;
              *(_DWORD *)(a4 + 4) = v44 | v46 | ((~(_BYTE)idxRecord & 2) << 20);
            }
            ullOffset = v42->ullOffset;
          }
        }
      }
      else if ( *(_DWORD *)v21 > 0x100u )
      {
        break;
      }
      if ( v66[5] )
      {
        LODWORD(Sizea) = 0;
        v37 = NtfsLookupExternalAttribute(v24, a4, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v66);
      }
      else
      {
        LODWORD(v60) = 0;
        v37 = NtfsLookupInFileRecord(v24, a4, 0, 0LL, 0, 0LL, v60, (__int64)v66);
      }
      i = v37;
      v21 = v66[0];
    }
    if ( !*(_QWORD *)(a4 + 280) )
      TxfSetupTxfRmcbForFcb(a4, &ullOffset, 0LL);
    *(_DWORD *)(a4 + 4) |= 8u;
    v8 = a1;
    v9 = v61;
    v30 = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!v8 || (*(_DWORD *)(v8 + 12) & 0x100000) == 0) )
    {
      WPP_SF_x(*((_QWORD *)WPP_GLOBAL_Control + 3), v13, v14, *v12);
    }
    NtfsAttachCorruption_BadFRS(v8, 2, 197823, v15, (__int64)v12, a4);
    NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0xBF000304BFLL);
LABEL_195:
    v30 = 1;
  }
  if ( v66[2] )
  {
    CcUnpinData((PVOID)v66[2]);
    v66[2] = 0LL;
  }
  if ( v66[5] )
  {
    CcUnpinData((PVOID)v66[5]);
    v66[5] = 0LL;
  }
  if ( v66[9] )
  {
    CcUnpinData((PVOID)v66[9]);
    v66[9] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v30 )
  {
    *(_OWORD *)(a4 + 112) = v73;
    *(_OWORD *)(a4 + 128) = v74;
    *(_OWORD *)(a4 + 144) = v75;
    *(_QWORD *)(a4 + 160) = v76;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v8, 0xC0000102, 198573LL);
    NtfsRaiseStatusInternal(v8, -1073741566, a4 + 8, a4, 198573LL);
  }
  return v9;
}
