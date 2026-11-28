/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0022DBC (NtfsInitializeDirectory.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0042834 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0043974 (NtfsUpdateFcbAndScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsOpenFcbById @ 0x1C00A34E0 (NtfsOpenFcbById.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B426C (NtfsUpdateDuplicateInfo.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsTryOpenFcb @ 0x1C00C1F70 (NtfsTryOpenFcb.c)
 *     NtfsOpenSubdirectory @ 0x1C00C2720 (NtfsOpenSubdirectory.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C3B10 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsWalkUpTree @ 0x1C00D4970 (NtfsWalkUpTree.c)
 *     NtfsFillStandardInfo @ 0x1C00EA7D0 (NtfsFillStandardInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsFillStandardLinkInfo @ 0x1C01005BC (NtfsFillStandardLinkInfo.c)
 *     NtfsOpenRootDirectory @ 0x1C0107A00 (NtfsOpenRootDirectory.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeSecurity @ 0x1C0111978 (NtfsInitializeSecurity.c)
 *     NtfsUpgradeSecurity @ 0x1C011FF2C (NtfsUpgradeSecurity.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0132594 (TxfCreateAndAcquireFcb.c)
 *     TxfActOnFile @ 0x1C01346A4 (TxfActOnFile.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0139A80 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C013AB38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B7EA0 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01BD964 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01C23CC (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C2850 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_x @ 0x1C0037C70 (WPP_SF_x.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00BDF88 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00FE8B0 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0103DC4 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C018B928 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsForceProactiveScan @ 0x1C0190098 (NtfsForceProactiveScan.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, __int64 a5, _QWORD *a6)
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
  bool v24; // zf
  char v25; // al
  char v26; // cl
  __int64 v27; // r13
  char v28; // r14
  char v29; // r14
  int v30; // r8d
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  __int16 v33; // ax
  __int64 v34; // rcx
  char v35; // al
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  unsigned __int64 v40; // rdx
  const CLFS_LSN *v41; // rsi
  _DWORD *v42; // r15
  int v43; // edx
  int v44; // ecx
  CLFS_RECORD_INDEX idxRecord; // eax
  int v46; // edx
  char v47; // al
  __int64 v48; // rax
  __int64 v49; // rdx
  char v50; // al
  char v51; // al
  char v52; // al
  __int64 v53; // rdi
  __int64 v54; // r9
  __int64 v55; // r8
  int v56; // edi
  size_t Size; // [rsp+38h] [rbp-130h]
  size_t Sizea; // [rsp+38h] [rbp-130h]
  char v60; // [rsp+51h] [rbp-117h]
  char v61; // [rsp+52h] [rbp-116h]
  PVOID Bcb; // [rsp+58h] [rbp-110h] BYREF
  __int64 v63[12]; // [rsp+60h] [rbp-108h] BYREF
  unsigned int v64; // [rsp+C0h] [rbp-A8h] BYREF
  __int16 v65; // [rsp+C4h] [rbp-A4h]
  __int16 v66; // [rsp+C8h] [rbp-A0h]
  __int64 ullOffset; // [rsp+D0h] [rbp-98h] BYREF
  _QWORD v68[2]; // [rsp+D8h] [rbp-90h] BYREF
  _DWORD *v69; // [rsp+E8h] [rbp-80h] BYREF
  __int128 v70; // [rsp+F0h] [rbp-78h]
  __int128 v71; // [rsp+100h] [rbp-68h]
  __int128 v72; // [rsp+110h] [rbp-58h]
  __int64 v73; // [rsp+120h] [rbp-48h]

  v8 = a1;
  v9 = 0;
  v60 = 0;
  ullOffset = RootIndexFileReference;
  v61 = 0;
  v10 = 0;
  v11 = 0;
  Bcb = 0LL;
  memset(v63, 0, 0x58uLL);
  v63[10] = a5;
  v70 = *(_OWORD *)(a4 + 112);
  v71 = *(_OWORD *)(a4 + 128);
  v72 = *(_OWORD *)(a4 + 144);
  v73 = *(_QWORD *)(a4 + 160);
  v12 = (_QWORD *)(a4 + 8);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(v8, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v63) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!v8 || (*(_DWORD *)(v8 + 12) & 0x100000) == 0) )
    {
      WPP_SF_x(*((_QWORD *)WPP_GLOBAL_Control + 3), v13, v14, *v12);
    }
    NtfsAttachCorruption_BadFRS(v8, 2, 197754, v15, (__int64)v12, a4);
    NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0xBF0003047ALL);
LABEL_186:
    v29 = 1;
    goto LABEL_187;
  }
  v16 = v63[0];
  if ( *(_DWORD *)v63[0] != 16 )
  {
    v53 = 0x2C00030456LL;
LABEL_147:
    NtfsAttachCorruption_BadFRS(v8, 2, v53, v15, a4 + 8, a4);
    v54 = v53;
    v55 = 0LL;
    goto LABEL_148;
  }
  v17 = *(_DWORD *)(v63[0] + 16);
  if ( v17 != 72 && v17 != 48 )
  {
    NtfsAttachCorruption_BadFRS(v8, 2, 197733, v15, a4 + 8, a4);
    v54 = 0xBE00030465LL;
    v55 = v16;
LABEL_148:
    NtfsAttachRepairInfoPriv(v8, 256, v55, (_LIST_ENTRY *)v54);
    v9 = 0;
    goto LABEL_186;
  }
  v18 = v63[0] + *(unsigned __int16 *)(v63[0] + 20);
  *(_QWORD *)(a4 + 112) = *(_QWORD *)v18;
  *(_QWORD *)(a4 + 120) = *(_QWORD *)(v18 + 8);
  *(_QWORD *)(a4 + 128) = *(_QWORD *)(v18 + 16);
  *(_QWORD *)(a4 + 136) = *(_QWORD *)(v18 + 24);
  *(_DWORD *)(a4 + 160) = *(_DWORD *)(v18 + 32);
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
  if ( (*(_BYTE *)(v63[1] + 22) & 2) != 0 )
    *(_DWORD *)(a4 + 160) |= 0x10000000u;
  else
    *(_DWORD *)(a4 + 160) &= ~0x10000000u;
  if ( (*(_BYTE *)(v63[1] + 22) & 8) != 0 )
    *(_DWORD *)(a4 + 160) |= 0x20000000u;
  else
    *(_DWORD *)(a4 + 160) &= ~0x20000000u;
  if ( v63[5] )
  {
    LODWORD(Size) = 0;
    v19 = NtfsLookupExternalAttribute(v8, a4, 48, 0LL, 0, 0LL, Size, (__int64)v63);
  }
  else
  {
    v19 = NtfsLookupInFileRecord(v8, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v63);
  }
  for ( i = v19; ; i = v23 )
  {
    v21 = v63[0];
    if ( !i || *(_DWORD *)v63[0] != 48 )
      break;
    v22 = *(_BYTE *)(*(unsigned __int16 *)(v63[0] + 20) + v63[0] + 65) & 3;
    if ( v22 != 2 || *(_DWORD *)v12 < 0x10u )
    {
      v66 = ++v10;
      v65 = ++v11;
      if ( *(_DWORD *)v12 < 0x10u && v22 != 3 && (*(_DWORD *)(*(_QWORD *)(a4 + 88) + 4LL) & 0x2000000) == 0 )
        NtfsForceProactiveScan(a1, 2LL, 0x173000304FCLL, 3489660978LL);
    }
    if ( v63[5] )
    {
      LODWORD(Sizea) = 0;
      v23 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v63);
    }
    else
    {
      v23 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v63);
    }
  }
  if ( !v10 && *(_DWORD *)v12 >= 0x10u && (a3 & 2) == 0 )
  {
    v53 = 0xC00003051ALL;
    v8 = a1;
    goto LABEL_147;
  }
  *(_WORD *)(a4 + 174) = v11;
  *(_WORD *)(a4 + 172) = v10;
  if ( !i )
    i = *(_DWORD *)v21 != -1;
  if ( a2 && !*(_QWORD *)(a4 + 192) )
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0
      && (v30 = *(_DWORD *)(a4 + 248)) != 0
      && (v31 = *(_QWORD *)(a4 + 88), *(_QWORD *)(v31 + 104)) )
    {
      *(_QWORD *)(a4 + 192) = NtfsCacheSharedSecurityBySecurityId(a1, v31, v30);
      v21 = v63[0];
    }
    else
    {
      while ( i && *(_DWORD *)v21 <= 0x50u )
      {
        if ( *(_DWORD *)v21 == 80 )
        {
          v56 = a1;
          NtfsMapAttributeValue(a1, a4, v68, &a5, &Bcb, (int **)v63);
          NtfsSetFcbSecurityFromDescriptor(a1, a4, v68[0], a5, 0);
          if ( v63[2] )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
          else
          {
            v63[2] = (__int64)Bcb;
            Bcb = 0LL;
          }
        }
        else
        {
          v56 = a1;
        }
        if ( v63[5] )
        {
          LODWORD(Sizea) = 0;
          v52 = NtfsLookupExternalAttribute(v56, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v63);
        }
        else
        {
          v52 = NtfsLookupInFileRecord(v56, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v63);
        }
        i = v52;
        v21 = v63[0];
      }
    }
  }
  if ( (*(_DWORD *)(a4 + 160) & 0x30000000) != 0 )
  {
    while ( 1 )
    {
      if ( !i )
        goto LABEL_32;
      v24 = *(_DWORD *)v21 == 144;
      if ( *(_DWORD *)v21 > 0x90u )
      {
        if ( (a3 & 1) == 0 )
        {
          v8 = a1;
          NtfsAttachCorruption_IndexAttribute(a1, 2, 198187, 0, a4 + 8, a4, 144, 0, 0LL);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC10003062BLL);
          v9 = 0;
          goto LABEL_186;
        }
        v24 = *(_DWORD *)v21 == 144;
      }
      if ( v24 )
      {
        if ( (*(_WORD *)(v21 + 12) & 0x4000) != 0 )
          *(_DWORD *)(a4 + 4) |= 0x2000u;
LABEL_32:
        *(_QWORD *)(a4 + 144) = 0LL;
        *(_QWORD *)(a4 + 152) = 0LL;
        goto LABEL_39;
      }
      if ( v63[5] )
      {
        LODWORD(Sizea) = 0;
        v51 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v63);
      }
      else
      {
        v51 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v63);
      }
      i = v51;
      v21 = v63[0];
    }
  }
  while ( 1 )
  {
    if ( !i || *(_DWORD *)v21 > 0x80u )
      goto LABEL_33;
    if ( *(_DWORD *)v21 == 128 && !*(_BYTE *)(v21 + 9) )
      break;
    if ( v63[5] )
    {
      LODWORD(Sizea) = 0;
      v50 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v63);
    }
    else
    {
      v50 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v63);
    }
    i = v50;
    v21 = v63[0];
  }
  if ( *(_BYTE *)(v21 + 8) )
  {
    if ( *(_QWORD *)(v21 + 16) )
      goto LABEL_33;
    *(_QWORD *)(a4 + 144) = *(_QWORD *)(v21 + 40);
    *(_QWORD *)(a4 + 152) = *(_QWORD *)(v21 + 48);
    v32 = a6;
    if ( a6 )
    {
      v38 = *(_QWORD *)(a4 + 144);
      *a6 = v38;
      v32[3] = v38;
      v32[1] = *(_QWORD *)(a4 + 152);
      v32[2] = *(_QWORD *)(v21 + 56);
      *((_BYTE *)v32 + 33) = 0;
      *((_BYTE *)v32 + 32) = *(_BYTE *)(v21 + 34);
      *((_WORD *)v32 + 17) = *(_WORD *)(v21 + 12);
      v60 = 1;
    }
    if ( (*(_WORD *)(v21 + 12) & 0x80FF) != 0 )
    {
      v48 = *(_QWORD *)(v21 + 64);
      *(_QWORD *)(a4 + 144) = v48;
      if ( v32 )
      {
        v32[3] = v48;
        if ( v48 < 0 )
        {
          v32[3] = 0LL;
        }
        else
        {
          v49 = *(_QWORD *)(a4 + 144);
          if ( v48 > v49 )
            v32[3] = v49;
        }
      }
    }
  }
  else
  {
    v36 = *(unsigned int *)(v21 + 16);
    if ( (unsigned int)v36 > *(_DWORD *)(v21 + 4) - (unsigned int)*(unsigned __int16 *)(v21 + 20) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 198058, v15, a4 + 8, a4);
      NtfsAttachRepairInfoPriv(a1, 256, v21, (_LIST_ENTRY *)0x29000305AALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 198058);
      NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198058LL);
    }
    *(_QWORD *)(a4 + 144) = v36;
    *(_QWORD *)(a4 + 152) = v36;
    *(_DWORD *)(a4 + 144) = (*(_DWORD *)(a4 + 144) + 7) & 0xFFFFFFF8;
    v37 = a6;
    if ( a6 )
    {
      v39 = *(_QWORD *)(a4 + 144);
      *a6 = v39;
      v37[3] = v39;
      v37[1] = *(_QWORD *)(a4 + 152);
      v37[2] = *(_QWORD *)(a4 + 152);
      *((_WORD *)v37 + 16) = 256;
      *((_WORD *)v37 + 17) = *(_WORD *)(v21 + 12);
      v60 = 1;
    }
  }
  while ( 1 )
  {
LABEL_39:
    v21 = v63[0];
LABEL_33:
    if ( !i || *(_DWORD *)v21 > 0xC0u )
    {
      v26 = 0;
      v27 = a1;
      goto LABEL_41;
    }
    if ( *(_DWORD *)v21 == 192 )
      break;
    if ( v63[5] )
    {
      LODWORD(Sizea) = 0;
      v25 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v63);
    }
    else
    {
      v25 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v63);
    }
    i = v25;
  }
  v27 = a1;
  NtfsMapAttributeValue(a1, a4, &v69, &v64, &Bcb, (int **)v63);
  if ( v64 > 0x4000 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 198249, v15, a4 + 8, a4);
    NtfsAttachRepairInfoPriv(a1, 256, v21, (_LIST_ENTRY *)0x2A00030669LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 198249);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198249LL);
  }
  *(_DWORD *)(a4 + 164) = *v69;
  if ( !v63[2] )
  {
    v63[2] = (__int64)Bcb;
LABEL_104:
    Bcb = 0LL;
    goto LABEL_105;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    goto LABEL_104;
  }
LABEL_105:
  v26 = 1;
  v61 = 1;
  v21 = v63[0];
LABEL_41:
  if ( v26 != ((*(_DWORD *)(a4 + 160) & 0x400) != 0) )
  {
    NtfsAttachCorruption_BadFRS(v27, 2, 198276, v15, a4 + 8, a4);
    NtfsAttachRepairInfoPriv(v27, 256, 0LL, (_LIST_ENTRY *)0x2B00030684LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v27, -1073741566, 198276);
    NtfsRaiseStatusInternal(v27, -1073741566, a4 + 8, a4, 198276LL);
  }
  while ( i && *(_DWORD *)v21 <= 0xD0u )
  {
    if ( *(_DWORD *)v21 == 208 && !v26 )
    {
      *(_WORD *)(a4 + 164) = *(_WORD *)(v21 + *(unsigned __int16 *)(v21 + 20));
      v21 = v63[0];
      break;
    }
    if ( v63[5] )
    {
      LODWORD(Sizea) = 0;
      v47 = NtfsLookupExternalAttribute(v27, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v63);
    }
    else
    {
      v47 = NtfsLookupInFileRecord(v27, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v63);
    }
    i = v47;
    v21 = v63[0];
    v26 = v61;
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  v28 = 0;
  while ( i )
  {
    v33 = 2 * *(unsigned __int8 *)(v21 + 9);
    LOWORD(v68[0]) = v33;
    WORD1(v68[0]) = v33;
    v34 = v21 + *(unsigned __int16 *)(v21 + 10);
    v68[1] = v34;
    if ( *(_DWORD *)v21 == 256 )
    {
      if ( v33 == 18 )
      {
        v40 = *(_QWORD *)v34 - *(_QWORD *)L"$TXF_DATA";
        if ( *(_QWORD *)v34 == *(_QWORD *)L"$TXF_DATA" )
        {
          v40 = *(_QWORD *)(v34 + 8) - *(_QWORD *)L"_DATA";
          if ( !v40 )
            v40 = *(unsigned __int16 *)(v34 + 16) - (unsigned __int64)aTxfData[8];
        }
        if ( !v40 )
        {
          v41 = (const CLFS_LSN *)(v21 + *(unsigned __int16 *)(v21 + 20));
          if ( *(_DWORD *)(v21 + 16) < 0x38u || v28 )
          {
            NtfsAttachCorruption_BadFRS(v27, 2, 198346, v15, a4 + 8, a4);
            NtfsAttachRepairInfoPriv(v27, 256, v21, (_LIST_ENTRY *)0xF6000306CALL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v27, -1073741566, 198346);
            NtfsRaiseStatusInternal(v27, -1073741566, a4 + 8, a4, 198346LL);
          }
          v42 = (_DWORD *)(a4 + 8);
          if ( v41->offset.idxRecord == *(_DWORD *)(a4 + 8) && v41[2].ullOffset
            || (v41[1].offset.idxRecord & 1) == 0
            && (!ClfsLsnNull(v41 + 3) || !ClfsLsnNull(v41 + 4) || !ClfsLsnNull(v41 + 5))
            || (v41[1].offset.idxRecord & 3) == 3 )
          {
            NtfsAttachCorruption_BadFRS(v27, 2, 198362, v15, (__int64)v42, a4);
            NtfsAttachRepairInfoPriv(v27, 256, v21, (_LIST_ENTRY *)0xF7000306DALL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v27, -1073741566, 198362);
            NtfsRaiseStatusInternal(v27, -1073741566, (int)v42, a4, 198362LL);
          }
          v28 = 1;
          *(CLFS_LSN *)(a4 + 216) = v41[3];
          *(CLFS_LSN *)(a4 + 232) = v41[4];
          *(CLFS_LSN *)(a4 + 224) = v41[5];
          v43 = *(_DWORD *)(a4 + 4);
          if ( (v41[1].offset.idxRecord & 1) != 0 && (v43 & 0x20000) == 0 )
          {
            *(CLFS_LSN *)(a4 + 288) = v41[2];
            *(_DWORD *)(a4 + 4) = v43 | 0x40000;
          }
          v44 = *(_DWORD *)(a4 + 4);
          if ( (v44 & 0x40000) != 0 || *v42 == v41->offset.idxRecord )
          {
            idxRecord = v41[6].offset.idxRecord;
            if ( (idxRecord & 1) != 0 )
              v46 = 0;
            else
              v46 = 0x100000;
            *(_DWORD *)(a4 + 4) = v44 | v46 | ((~(_BYTE)idxRecord & 2) << 20);
          }
          ullOffset = v41->ullOffset;
        }
      }
    }
    else if ( *(_DWORD *)v21 > 0x100u )
    {
      break;
    }
    if ( v63[5] )
    {
      LODWORD(Sizea) = 0;
      v35 = NtfsLookupExternalAttribute(v27, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v63);
    }
    else
    {
      v35 = NtfsLookupInFileRecord(v27, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v63);
    }
    i = v35;
    v21 = v63[0];
  }
  if ( !*(_QWORD *)(a4 + 280) )
    TxfSetupTxfRmcbForFcb(a4, &ullOffset, 0LL);
  *(_DWORD *)(a4 + 4) |= 8u;
  v8 = a1;
  v9 = v60;
  v29 = 0;
LABEL_187:
  if ( v63[2] )
  {
    CcUnpinData((PVOID)v63[2]);
    v63[2] = 0LL;
  }
  if ( v63[5] )
  {
    CcUnpinData((PVOID)v63[5]);
    v63[5] = 0LL;
  }
  if ( v63[9] )
  {
    CcUnpinData((PVOID)v63[9]);
    v63[9] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v29 )
  {
    *(_OWORD *)(a4 + 112) = v70;
    *(_OWORD *)(a4 + 128) = v71;
    *(_OWORD *)(a4 + 144) = v72;
    *(_QWORD *)(a4 + 160) = v73;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v8, -1073741566, 198478);
    NtfsRaiseStatusInternal(v8, -1073741566, a4 + 8, a4, 198478LL);
  }
  return v9;
}
