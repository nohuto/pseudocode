/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0045200 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0046320 (NtfsUpdateFcbAndScb.c)
 *     NtfsWalkUpTree @ 0x1C00BCB00 (NtfsWalkUpTree.c)
 *     NtfsTryOpenFcb @ 0x1C00BE8F0 (NtfsTryOpenFcb.c)
 *     NtfsOpenSubdirectory @ 0x1C00C14E0 (NtfsOpenSubdirectory.c)
 *     NtfsFillStandardInfo @ 0x1C00CEB70 (NtfsFillStandardInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00DA308 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsFillStandardLinkInfo @ 0x1C00EFB20 (NtfsFillStandardLinkInfo.c)
 *     NtfsOpenFcbById @ 0x1C00F0058 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F2F80 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpgradeSecurity @ 0x1C011E610 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeSecurity @ 0x1C011FA54 (NtfsInitializeSecurity.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsOpenRootDirectory @ 0x1C013C46C (NtfsOpenRootDirectory.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014B7F0 (TxfCreateAndAcquireFcb.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0152410 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01534CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01940F0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01D37A4 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01D91D0 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01DDCB4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01DE12C (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_x @ 0x1C0038F44 (WPP_SF_x.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00E7EB0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C0106754 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C011B634 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rdi
  char v9; // r13
  __int16 v10; // r14
  __int16 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // r9d
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // rcx
  char v18; // al
  int v19; // r9d
  bool i; // si
  __int64 v21; // rdi
  char v22; // al
  __int64 v23; // r15
  __int64 v24; // r14
  unsigned __int8 v25; // r12
  bool v26; // zf
  char v27; // r14
  char v28; // r12
  char v29; // si
  char v30; // al
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rax
  char v34; // al
  __int16 v35; // cx
  __int64 v36; // rdx
  char v37; // al
  __int64 v38; // rdx
  __int64 v39; // rax
  unsigned __int64 v40; // r8
  const CLFS_LSN *v41; // rsi
  _DWORD *v42; // r14
  int v43; // edx
  int v44; // edx
  CLFS_RECORD_INDEX idxRecord; // ecx
  int v46; // eax
  int v47; // r8d
  char v48; // al
  __int64 v49; // rax
  __int64 v50; // rcx
  char v51; // al
  __int64 v52; // rsi
  __int64 v53; // r8
  char v54; // al
  __int64 v55; // rax
  size_t Size; // [rsp+38h] [rbp-140h]
  size_t Sizea; // [rsp+38h] [rbp-140h]
  void *v59; // [rsp+40h] [rbp-138h]
  void *v60; // [rsp+40h] [rbp-138h]
  char v61; // [rsp+51h] [rbp-127h]
  PVOID Bcb; // [rsp+58h] [rbp-120h] BYREF
  char v63; // [rsp+60h] [rbp-118h]
  char v64; // [rsp+61h] [rbp-117h]
  __int64 v65[12]; // [rsp+70h] [rbp-108h] BYREF
  __int16 v66; // [rsp+D0h] [rbp-A8h]
  __int16 v67; // [rsp+D4h] [rbp-A4h]
  unsigned int v68; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 ullOffset; // [rsp+E0h] [rbp-98h] BYREF
  _QWORD v70[2]; // [rsp+E8h] [rbp-90h] BYREF
  _DWORD *v71; // [rsp+F8h] [rbp-80h] BYREF
  __int128 v72; // [rsp+100h] [rbp-78h]
  __int128 v73; // [rsp+110h] [rbp-68h]
  __int128 v74; // [rsp+120h] [rbp-58h]
  __int64 v75; // [rsp+130h] [rbp-48h]

  v8 = a1;
  v61 = 0;
  ullOffset = RootIndexFileReference;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  Bcb = 0LL;
  memset(v65, 0, 0x58uLL);
  v65[10] = a5;
  v72 = *(_OWORD *)(a4 + 112);
  v73 = *(_OWORD *)(a4 + 128);
  v74 = *(_OWORD *)(a4 + 144);
  v75 = *(_QWORD *)(a4 + 160);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(v8, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v65) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!v8 || (*(_DWORD *)(v8 + 12) & 0x100000) == 0) )
    {
      WPP_SF_x(*((_QWORD *)WPP_GLOBAL_Control + 3), v12, v13, *(_QWORD *)(a4 + 8));
    }
    v52 = 0xBF000304DFLL;
    NtfsAttachCorruption_BadFRS(v8, 2, 197855, v14, a4 + 8, a4);
    goto LABEL_201;
  }
  v15 = v65[0];
  if ( *(_DWORD *)v65[0] != 16 )
  {
    v52 = 0x2C000304BBLL;
    v8 = a1;
    NtfsAttachCorruption_BadFRS(a1, 2, 197819, v14, a4 + 8, a4);
LABEL_201:
    v53 = 0LL;
LABEL_202:
    NtfsAttachRepairInfoPriv(v8, 256, v53, (_LIST_ENTRY *)v52);
    v25 = 0;
LABEL_203:
    v29 = 1;
    goto LABEL_204;
  }
  v16 = *(_DWORD *)(v65[0] + 16);
  if ( v16 != 72 && v16 != 48 )
  {
    v52 = 0xBE000304CALL;
    NtfsAttachCorruption_BadFRS(a1, 2, 197834, v14, a4 + 8, a4);
    v53 = v15;
    v8 = a1;
    goto LABEL_202;
  }
  v17 = v65[0] + *(unsigned __int16 *)(v65[0] + 20);
  *(_QWORD *)(a4 + 112) = *(_QWORD *)v17;
  *(_QWORD *)(a4 + 120) = *(_QWORD *)(v17 + 8);
  *(_QWORD *)(a4 + 128) = *(_QWORD *)(v17 + 16);
  *(_QWORD *)(a4 + 136) = *(_QWORD *)(v17 + 24);
  *(_DWORD *)(a4 + 160) = *(_DWORD *)(v17 + 32);
  if ( *(_DWORD *)(v15 + 16) >= 0x48u )
  {
    *(_DWORD *)(a4 + 248) = *(_DWORD *)(v17 + 48);
    *(_DWORD *)(a4 + 256) = *(_DWORD *)(v17 + 52);
    *(_QWORD *)(a4 + 264) = *(_QWORD *)(v17 + 64);
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 88) + 4LL) & 0x100000) != 0 )
      *(_QWORD *)(a4 + 264) = 0LL;
    *(_DWORD *)(a4 + 4) |= 0x800u;
  }
  *(_QWORD *)(a4 + 176) = *(_QWORD *)(a4 + 136);
  *(_DWORD *)(a4 + 164) = 0;
  if ( (*(_BYTE *)(v65[1] + 22) & 2) != 0 )
    *(_DWORD *)(a4 + 160) |= 0x10000000u;
  else
    *(_DWORD *)(a4 + 160) &= ~0x10000000u;
  if ( (*(_BYTE *)(v65[1] + 22) & 8) != 0 )
    *(_DWORD *)(a4 + 160) |= 0x20000000u;
  else
    *(_DWORD *)(a4 + 160) &= ~0x20000000u;
  if ( v65[5] )
  {
    LODWORD(Size) = 0;
    v18 = NtfsLookupExternalAttribute(a1, a4, 0LL, 0, 0LL, Size, (__int64)v65);
  }
  else
  {
    LODWORD(v59) = 0;
    v18 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, (size_t)v59, (__int64)v65);
  }
  for ( i = v18; ; i = v22 )
  {
    v21 = v65[0];
    if ( !i || *(_DWORD *)v65[0] != 48 )
      break;
    if ( (*(_BYTE *)(*(unsigned __int16 *)(v65[0] + 20) + v65[0] + 65) & 3) != 2 || *(_DWORD *)(a4 + 8) < 0x10u )
    {
      v66 = ++v10;
      v67 = ++v11;
    }
    if ( v65[5] )
    {
      LODWORD(Sizea) = 0;
      v22 = NtfsLookupExternalAttribute(a1, a4, 0LL, 0, 0LL, Sizea, (__int64)v65);
    }
    else
    {
      LODWORD(v60) = 0;
      v22 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, (size_t)v60, (__int64)v65);
    }
  }
  if ( !v10 && *(_DWORD *)(a4 + 8) >= 0x10u && (a3 & 2) == 0 )
  {
    v52 = 0xC000030587LL;
    v8 = a1;
    NtfsAttachCorruption_BadFRS(a1, 2, 198023, v19, a4 + 8, a4);
    goto LABEL_201;
  }
  *(_WORD *)(a4 + 174) = v11;
  *(_WORD *)(a4 + 172) = v10;
  if ( !i )
    i = *(_DWORD *)v21 != -1;
  if ( !a2 || *(_QWORD *)(a4 + 192) )
  {
    v23 = a1;
  }
  else if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0
         && (v31 = *(unsigned int *)(a4 + 256), (_DWORD)v31)
         && (v32 = *(_QWORD *)(a4 + 88), *(_QWORD *)(v32 + 104)) )
  {
    v23 = a1;
    *(_QWORD *)(a4 + 192) = NtfsCacheSharedSecurityBySecurityId(a1, v32, v31);
    v21 = v65[0];
  }
  else
  {
    v23 = a1;
    while ( i && *(_DWORD *)v21 <= 0x50u )
    {
      if ( *(_DWORD *)v21 == 80 )
      {
        NtfsMapAttributeValue(a1, a4, (unsigned int)v70, (unsigned int)&a5, (__int64)&Bcb, (__int64)v65);
        NtfsSetFcbSecurityFromDescriptor(a1, a4, v70[0], a5, 0);
        if ( v65[2] )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          v65[2] = (__int64)Bcb;
          Bcb = 0LL;
        }
      }
      if ( v65[5] )
      {
        LODWORD(Sizea) = 0;
        v51 = NtfsLookupExternalAttribute(a1, a4, 0LL, 0, 0LL, Sizea, (__int64)v65);
      }
      else
      {
        LODWORD(v60) = 0;
        v51 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, (size_t)v60, (__int64)v65);
      }
      i = v51;
      v21 = v65[0];
    }
  }
  v24 = a6;
  v25 = 0;
  while ( i && *(_DWORD *)v21 <= 0x80u )
  {
    if ( *(_DWORD *)v21 == 128 )
    {
      if ( *(__int16 *)(v21 + 12) < 0 && !v9 && (!*(_BYTE *)(v21 + 8) || !*(_QWORD *)(v21 + 16)) )
      {
        if ( (*(_DWORD *)(a4 + 160) & 0x200) == 0 )
        {
          NtfsAttachCorruption_BadFRS(v23, 2, 198157, v19, a4 + 8, a4);
          NtfsAttachRepairInfoPriv(v23, 256, v21, (_LIST_ENTRY *)0x1B10003060DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v23, 0xC0000102, 198157LL);
          NtfsRaiseStatusInternal(v23, -1073741566, a4 + 8, a4, 198157LL);
        }
        v9 = 1;
        v63 = 1;
      }
      if ( !*(_BYTE *)(v21 + 9) )
      {
        if ( *(_BYTE *)(v21 + 8) )
        {
          if ( !*(_QWORD *)(v21 + 16) )
          {
            *(_QWORD *)(a4 + 144) = *(_QWORD *)(v21 + 40);
            *(_QWORD *)(a4 + 152) = *(_QWORD *)(v21 + 48);
            if ( v24 )
            {
              v33 = *(_QWORD *)(a4 + 144);
              *(_QWORD *)v24 = v33;
              *(_QWORD *)(v24 + 24) = v33;
              *(_QWORD *)(v24 + 8) = *(_QWORD *)(a4 + 152);
              *(_QWORD *)(v24 + 16) = *(_QWORD *)(v21 + 56);
              *(_BYTE *)(v24 + 33) = 0;
              *(_BYTE *)(v24 + 32) = *(_BYTE *)(v21 + 34);
              *(_WORD *)(v24 + 34) = *(_WORD *)(v21 + 12);
              v25 = 1;
              v61 = 1;
            }
            if ( (*(_WORD *)(v21 + 12) & 0x80FF) != 0 )
            {
              v49 = *(_QWORD *)(v21 + 64);
              *(_QWORD *)(a4 + 144) = v49;
              if ( v24 )
              {
                *(_QWORD *)(v24 + 24) = v49;
                if ( v49 < 0 )
                {
                  *(_QWORD *)(v24 + 24) = 0LL;
                }
                else
                {
                  v50 = *(_QWORD *)(a4 + 144);
                  if ( v49 > v50 )
                    *(_QWORD *)(v24 + 24) = v50;
                }
              }
            }
          }
        }
        else
        {
          v38 = *(unsigned int *)(v21 + 16);
          if ( (unsigned int)v38 > *(_DWORD *)(v21 + 4) - (unsigned int)*(unsigned __int16 *)(v21 + 20) )
          {
            NtfsAttachCorruption_BadFRS(v23, 2, 198188, v19, a4 + 8, a4);
            NtfsAttachRepairInfoPriv(v23, 256, v21, (_LIST_ENTRY *)0x290003062CLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v23, 0xC0000102, 198188LL);
            NtfsRaiseStatusInternal(v23, -1073741566, a4 + 8, a4, 198188LL);
          }
          *(_QWORD *)(a4 + 144) = v38;
          *(_QWORD *)(a4 + 152) = v38;
          *(_DWORD *)(a4 + 144) = (*(_DWORD *)(a4 + 144) + 7) & 0xFFFFFFF8;
          if ( v24 )
          {
            v39 = *(_QWORD *)(a4 + 144);
            *(_QWORD *)v24 = v39;
            *(_QWORD *)(v24 + 24) = v39;
            *(_QWORD *)(v24 + 8) = *(_QWORD *)(a4 + 152);
            *(_QWORD *)(v24 + 16) = *(_QWORD *)(a4 + 152);
            *(_WORD *)(v24 + 32) = 256;
            *(_WORD *)(v24 + 34) = *(_WORD *)(v21 + 12);
            v25 = 1;
            v61 = 1;
          }
        }
      }
    }
    if ( v65[5] )
    {
      LODWORD(Sizea) = 0;
      v34 = NtfsLookupExternalAttribute(v23, a4, 0LL, 0, 0LL, Sizea, (__int64)v65);
    }
    else
    {
      LODWORD(v60) = 0;
      v34 = NtfsLookupInFileRecord(v23, a4, 0LL, 0LL, 0, 0LL, (size_t)v60, (__int64)v65);
    }
    i = v34;
    v21 = v65[0];
  }
  if ( (*(_DWORD *)(a4 + 160) & 0x30000000) != 0 )
  {
    while ( 1 )
    {
      if ( !i )
        goto LABEL_36;
      v26 = *(_DWORD *)v21 == 144;
      if ( *(_DWORD *)v21 > 0x90u )
      {
        if ( (a3 & 1) == 0 )
        {
          v8 = a1;
          NtfsAttachCorruption_IndexAttribute(a1, 2, 198325, 0, a4 + 8, a4, 144, 0, 0LL);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC1000306B5LL);
          goto LABEL_203;
        }
        v26 = *(_DWORD *)v21 == 144;
      }
      if ( v26 )
      {
        if ( (*(_WORD *)(v21 + 12) & 0x4000) != 0 )
          *(_DWORD *)(a4 + 4) |= 0x2000u;
LABEL_36:
        *(_QWORD *)(a4 + 144) = 0LL;
        *(_QWORD *)(a4 + 152) = 0LL;
        v21 = v65[0];
        goto LABEL_37;
      }
      if ( v65[5] )
      {
        LODWORD(Sizea) = 0;
        v54 = NtfsLookupExternalAttribute(v23, a4, 0LL, 0, 0LL, Sizea, (__int64)v65);
      }
      else
      {
        LODWORD(v60) = 0;
        v54 = NtfsLookupInFileRecord(v23, a4, 0LL, 0LL, 0, 0LL, (size_t)v60, (__int64)v65);
      }
      i = v54;
      v21 = v65[0];
    }
  }
  while ( 1 )
  {
LABEL_37:
    if ( !i || *(_DWORD *)v21 > 0xC0u )
    {
      v27 = 0;
      goto LABEL_39;
    }
    if ( *(_DWORD *)v21 == 192 )
      break;
    if ( v65[5] )
    {
      LODWORD(Sizea) = 0;
      v30 = NtfsLookupExternalAttribute(v23, a4, 0LL, 0, 0LL, Sizea, (__int64)v65);
    }
    else
    {
      LODWORD(v60) = 0;
      v30 = NtfsLookupInFileRecord(v23, a4, 0LL, 0LL, 0, 0LL, (size_t)v60, (__int64)v65);
    }
    i = v30;
    v21 = v65[0];
  }
  NtfsMapAttributeValue(v23, a4, (unsigned int)&v71, (unsigned int)&v68, (__int64)&Bcb, (__int64)v65);
  if ( v68 > 0x4000 )
  {
    NtfsAttachCorruption_BadFRS(v23, 2, 198387, v19, a4 + 8, a4);
    NtfsAttachRepairInfoPriv(v23, 256, v21, (_LIST_ENTRY *)0x2A000306F3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v23, 0xC0000102, 198387LL);
    NtfsRaiseStatusInternal(v23, -1073741566, a4 + 8, a4, 198387LL);
  }
  *(_DWORD *)(a4 + 164) = *v71;
  if ( v65[2] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  else
  {
    v65[2] = (__int64)Bcb;
    Bcb = 0LL;
  }
  v27 = 1;
  v21 = v65[0];
LABEL_39:
  if ( v27 != ((*(_DWORD *)(a4 + 160) & 0x400) != 0) )
  {
    NtfsAttachCorruption_BadFRS(v23, 2, 198414, v19, a4 + 8, a4);
    NtfsAttachRepairInfoPriv(v23, 256, 0LL, (_LIST_ENTRY *)0x2B0003070ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v23, 0xC0000102, 198414LL);
    NtfsRaiseStatusInternal(v23, -1073741566, a4 + 8, a4, 198414LL);
  }
  while ( i && *(_DWORD *)v21 <= 0xD0u )
  {
    if ( *(_DWORD *)v21 == 208 && !v27 )
    {
      *(_WORD *)(a4 + 164) = *(_WORD *)(v21 + *(unsigned __int16 *)(v21 + 20));
      v21 = v65[0];
      break;
    }
    if ( v65[5] )
    {
      LODWORD(Sizea) = 0;
      v48 = NtfsLookupExternalAttribute(v23, a4, 0LL, 0, 0LL, Sizea, (__int64)v65);
    }
    else
    {
      LODWORD(v60) = 0;
      v48 = NtfsLookupInFileRecord(v23, a4, 0LL, 0LL, 0, 0LL, (size_t)v60, (__int64)v65);
    }
    i = v48;
    v21 = v65[0];
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  v28 = 0;
  while ( i )
  {
    v35 = 2 * *(unsigned __int8 *)(v21 + 9);
    LOWORD(v70[0]) = v35;
    WORD1(v70[0]) = v35;
    v36 = v21 + *(unsigned __int16 *)(v21 + 10);
    v70[1] = v36;
    if ( *(_DWORD *)v21 == 256 )
    {
      if ( v35 != 18 )
        goto LABEL_187;
      v40 = *(_QWORD *)v36 - *(_QWORD *)L"$TXF_DATA";
      if ( *(_QWORD *)v36 == *(_QWORD *)L"$TXF_DATA" )
      {
        v40 = *(_QWORD *)(v36 + 8) - *(_QWORD *)L"_DATA";
        if ( !v40 )
          v40 = *(unsigned __int16 *)(v36 + 16) - (unsigned __int64)aTxfData[8];
      }
      if ( v40 )
      {
LABEL_187:
        if ( v35 == 8 && *(_QWORD *)v36 == *(_QWORD *)L"$DSC" )
        {
          if ( *(_DWORD *)(v21 + 16) < 8u )
          {
            NtfsAttachCorruption_BadFRS(v23, 2, 198584, v19, a4 + 8, a4);
            NtfsAttachRepairInfoPriv(v23, 256, v21, (_LIST_ENTRY *)0x20D000307B8LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v23, 0xC0000102, 198584LL);
            NtfsRaiseStatusInternal(v23, -1073741566, a4 + 8, a4, 198584LL);
          }
          v55 = *(_QWORD *)(v21 + *(unsigned __int16 *)(v21 + 20));
          *(_QWORD *)(a4 + 216) = v55;
          if ( !(_BYTE)v55 )
            *(_BYTE *)(a4 + 216) = *(_BYTE *)(a4 + 217);
        }
      }
      else
      {
        v41 = (const CLFS_LSN *)(v21 + *(unsigned __int16 *)(v21 + 20));
        if ( *(_DWORD *)(v21 + 16) < 0x38u || v28 )
        {
          NtfsAttachCorruption_BadFRS(v23, 2, 198484, v19, a4 + 8, a4);
          NtfsAttachRepairInfoPriv(v23, 256, v21, (_LIST_ENTRY *)0xF600030754LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v23, 0xC0000102, 198484LL);
          NtfsRaiseStatusInternal(v23, -1073741566, a4 + 8, a4, 198484LL);
        }
        v42 = (_DWORD *)(a4 + 8);
        if ( v41->offset.idxRecord == *(_DWORD *)(a4 + 8) && v41[2].ullOffset
          || (v41[1].offset.idxRecord & 1) == 0
          && (!ClfsLsnNull(v41 + 3) || !ClfsLsnNull(v41 + 4) || !ClfsLsnNull(v41 + 5))
          || (v41[1].offset.idxRecord & 3) == 3 )
        {
          NtfsAttachCorruption_BadFRS(v23, 2, 198500, v19, (__int64)v42, a4);
          NtfsAttachRepairInfoPriv(v23, 256, v21, (_LIST_ENTRY *)0xF700030764LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v23, 0xC0000102, 198500LL);
          NtfsRaiseStatusInternal(v23, -1073741566, (int)v42, a4, 198500LL);
        }
        v28 = 1;
        v64 = 1;
        *(CLFS_LSN *)(a4 + 224) = v41[3];
        *(CLFS_LSN *)(a4 + 240) = v41[4];
        *(CLFS_LSN *)(a4 + 232) = v41[5];
        v43 = *(_DWORD *)(a4 + 4);
        if ( (v41[1].offset.idxRecord & 1) != 0 && (v43 & 0x20000) == 0 )
        {
          *(CLFS_LSN *)(a4 + 296) = v41[2];
          *(_DWORD *)(a4 + 4) = v43 | 0x40000;
        }
        v44 = *(_DWORD *)(a4 + 4);
        if ( (v44 & 0x40000) != 0 || *v42 == v41->offset.idxRecord )
        {
          idxRecord = v41[6].offset.idxRecord;
          if ( (idxRecord & 1) != 0 )
          {
            v46 = 0;
            v47 = 0x200000;
          }
          else
          {
            v46 = 0x100000;
            v47 = 3145728;
          }
          if ( (idxRecord & 2) == 0 )
            v46 = v47;
          *(_DWORD *)(a4 + 4) = v44 | v46;
        }
        ullOffset = v41->ullOffset;
      }
    }
    else if ( *(_DWORD *)v21 > 0x100u )
    {
      break;
    }
    if ( v65[5] )
    {
      LODWORD(Sizea) = 0;
      v37 = NtfsLookupExternalAttribute(v23, a4, 0LL, 0, 0LL, Sizea, (__int64)v65);
    }
    else
    {
      LODWORD(v60) = 0;
      v37 = NtfsLookupInFileRecord(v23, a4, 0LL, 0LL, 0, 0LL, (size_t)v60, (__int64)v65);
    }
    i = v37;
    v21 = v65[0];
  }
  if ( *(_BYTE *)(a4 + 216) == 0xFF )
    *(_BYTE *)(a4 + 216) = 0;
  if ( !*(_QWORD *)(a4 + 288) )
    TxfSetupTxfRmcbForFcb(a4, &ullOffset, 0LL);
  *(_DWORD *)(a4 + 4) |= 8u;
  v8 = a1;
  v25 = v61;
  v29 = 0;
LABEL_204:
  if ( v65[2] )
  {
    CcUnpinData((PVOID)v65[2]);
    v65[2] = 0LL;
  }
  if ( v65[5] )
  {
    CcUnpinData((PVOID)v65[5]);
    v65[5] = 0LL;
  }
  if ( v65[9] )
  {
    CcUnpinData((PVOID)v65[9]);
    v65[9] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v29 )
  {
    *(_OWORD *)(a4 + 112) = v72;
    *(_OWORD *)(a4 + 128) = v73;
    *(_OWORD *)(a4 + 144) = v74;
    *(_QWORD *)(a4 + 160) = v75;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v8, 0xC0000102, 198665LL);
    NtfsRaiseStatusInternal(v8, -1073741566, a4 + 8, a4, 198665LL);
  }
  return v25;
}
