/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0048BD8 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0049D1C (NtfsUpdateFcbAndScb.c)
 *     NtfsFillStandardLinkInfo @ 0x1C00A7A88 (NtfsFillStandardLinkInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsWalkUpTree @ 0x1C00C0640 (NtfsWalkUpTree.c)
 *     NtfsTryOpenFcb @ 0x1C00C3550 (NtfsTryOpenFcb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsFillStandardInfo @ 0x1C00D0690 (NtfsFillStandardInfo.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F5E90 (NtfsUpdateDuplicateInfo.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsOpenSubdirectory @ 0x1C00FFAC8 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     NtfsInitializeSecurity @ 0x1C0116D20 (NtfsInitializeSecurity.c)
 *     NtfsUpgradeSecurity @ 0x1C0118608 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsOpenRootDirectory @ 0x1C0125780 (NtfsOpenRootDirectory.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C015FCF0 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0163958 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfActOnFile @ 0x1C0164EA4 (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C016704C (TxfCreateAndAcquireFcb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01EAFBC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01EFAD4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01EFF4C (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_x @ 0x1C003CD58 (WPP_SF_x.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00C04D0 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00FCCA0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0151E98 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int8 v9; // di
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
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r14
  char v26; // r15
  __int64 v27; // rdx
  __int64 v28; // rax
  bool v29; // zf
  char v30; // r14
  char v31; // r15
  char v32; // si
  char v33; // al
  char v34; // al
  __int16 v35; // cx
  __int64 v36; // rdx
  char v37; // al
  __int64 v38; // rax
  char v39; // al
  unsigned __int64 v40; // r8
  const CLFS_LSN *v41; // rsi
  _DWORD *v42; // r14
  int v43; // edx
  int v44; // edx
  __int64 v45; // rax
  __int64 v46; // rcx
  char v47; // al
  __int64 v48; // rdi
  __int64 v49; // r9
  __int64 v50; // r8
  char v51; // al
  __int64 v52; // rax
  size_t Size; // [rsp+38h] [rbp-130h]
  size_t Sizea; // [rsp+38h] [rbp-130h]
  char v56; // [rsp+51h] [rbp-117h]
  PVOID Bcb; // [rsp+58h] [rbp-110h] BYREF
  char v58; // [rsp+60h] [rbp-108h]
  char v59; // [rsp+61h] [rbp-107h]
  __int64 v60[12]; // [rsp+70h] [rbp-F8h] BYREF
  __int16 v61; // [rsp+D0h] [rbp-98h]
  __int16 v62; // [rsp+D4h] [rbp-94h]
  unsigned int v63; // [rsp+D8h] [rbp-90h] BYREF
  __int64 ullOffset; // [rsp+E0h] [rbp-88h] BYREF
  _QWORD v65[2]; // [rsp+E8h] [rbp-80h] BYREF
  _DWORD *v66; // [rsp+F8h] [rbp-70h] BYREF
  __int128 v67; // [rsp+100h] [rbp-68h]
  __int128 v68; // [rsp+110h] [rbp-58h]
  __int128 v69; // [rsp+120h] [rbp-48h]
  __int64 v70; // [rsp+130h] [rbp-38h]

  v9 = 0;
  v56 = 0;
  ullOffset = RootIndexFileReference;
  v10 = 0;
  v11 = 0;
  Bcb = 0LL;
  memset(v60, 0, 0x58uLL);
  v60[10] = a5;
  v67 = *(_OWORD *)(a4 + 112);
  v68 = *(_OWORD *)(a4 + 128);
  v69 = *(_OWORD *)(a4 + 144);
  v70 = *(_QWORD *)(a4 + 160);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v60) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_x(*((_QWORD *)WPP_GLOBAL_Control + 3), v12, v13, *(_QWORD *)(a4 + 8));
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197856, v14, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xBF000304E0LL);
LABEL_198:
    v32 = 1;
    goto LABEL_199;
  }
  v15 = v60[0];
  if ( *(_DWORD *)v60[0] != 16 )
  {
    v48 = 0x2C000304BCLL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197820, v14, a4 + 8, a4, 0);
LABEL_148:
    v49 = v48;
    v50 = 0LL;
    goto LABEL_149;
  }
  v16 = *(_DWORD *)(v60[0] + 16);
  if ( v16 != 72 && v16 != 48 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197835, v14, a4 + 8, a4, 0);
    v49 = 0xBE000304CBLL;
    v50 = v15;
LABEL_149:
    NtfsAttachRepairInfoPriv(a1, 256, v50, (_LIST_ENTRY *)v49);
    v9 = 0;
    goto LABEL_198;
  }
  v17 = v60[0] + *(unsigned __int16 *)(v60[0] + 20);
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
  if ( (*(_BYTE *)(v60[1] + 22) & 2) != 0 )
    *(_DWORD *)(a4 + 160) |= 0x10000000u;
  else
    *(_DWORD *)(a4 + 160) &= ~0x10000000u;
  if ( (*(_BYTE *)(v60[1] + 22) & 8) != 0 )
    *(_DWORD *)(a4 + 160) |= 0x20000000u;
  else
    *(_DWORD *)(a4 + 160) &= ~0x20000000u;
  if ( v60[5] )
  {
    LODWORD(Size) = 0;
    v18 = NtfsLookupExternalAttribute(a1, a4, 0LL, 0, 0LL, Size, (__int64)v60);
  }
  else
  {
    v18 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
  }
  for ( i = v18; ; i = v22 )
  {
    v21 = v60[0];
    if ( !i || *(_DWORD *)v60[0] != 48 )
      break;
    if ( (*(_BYTE *)(*(unsigned __int16 *)(v60[0] + 20) + v60[0] + 65) & 3) != 2 || *(_DWORD *)(a4 + 8) < 0x10u )
    {
      v61 = ++v10;
      v62 = ++v11;
    }
    if ( v60[5] )
    {
      LODWORD(Sizea) = 0;
      v22 = NtfsLookupExternalAttribute(a1, a4, 0LL, 0, 0LL, Sizea, (__int64)v60);
    }
    else
    {
      v22 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
    }
  }
  if ( !v10 && *(_DWORD *)(a4 + 8) >= 0x10u && (a3 & 2) == 0 )
  {
    v48 = 0xC000030588LL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198024, v19, a4 + 8, a4, 0);
    goto LABEL_148;
  }
  *(_WORD *)(a4 + 174) = v11;
  *(_WORD *)(a4 + 172) = v10;
  if ( !i )
    i = *(_DWORD *)v21 != -1;
  if ( a2 && !*(_QWORD *)(a4 + 192) )
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0
      && (v23 = *(unsigned int *)(a4 + 256), (_DWORD)v23)
      && (v24 = *(_QWORD *)(a4 + 88), *(_QWORD *)(v24 + 104)) )
    {
      *(_QWORD *)(a4 + 192) = NtfsCacheSharedSecurityBySecurityId(a1, v24, v23);
      v21 = v60[0];
    }
    else
    {
      while ( i && *(_DWORD *)v21 <= 0x50u )
      {
        if ( *(_DWORD *)v21 == 80 )
        {
          NtfsMapAttributeValue(a1, a4, v65, &a5, &Bcb, (int **)v60);
          NtfsSetFcbSecurityFromDescriptor(a1, a4, v65[0], a5, 0);
          if ( v60[2] )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
          else
          {
            v60[2] = (__int64)Bcb;
            Bcb = 0LL;
          }
        }
        if ( v60[5] )
        {
          LODWORD(Sizea) = 0;
          v47 = NtfsLookupExternalAttribute(a1, a4, 0LL, 0, 0LL, Sizea, (__int64)v60);
        }
        else
        {
          v47 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
        }
        i = v47;
        v21 = v60[0];
      }
    }
  }
  v25 = a6;
  v26 = 0;
  while ( i && *(_DWORD *)v21 <= 0x80u )
  {
    if ( *(_DWORD *)v21 == 128 )
    {
      if ( *(__int16 *)(v21 + 12) < 0 && !v26 && (!*(_BYTE *)(v21 + 8) || !*(_QWORD *)(v21 + 16)) )
      {
        if ( (*(_DWORD *)(a4 + 160) & 0x200) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198158, v19, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v21, (_LIST_ENTRY *)0x1B10003060ELL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198158LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198158LL);
        }
        v26 = 1;
        v58 = 1;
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
              v56 = 1;
            }
            if ( (*(_WORD *)(v21 + 12) & 0x80FF) != 0 )
            {
              v45 = *(_QWORD *)(v21 + 64);
              *(_QWORD *)(a4 + 144) = v45;
              if ( v25 )
              {
                *(_QWORD *)(v25 + 24) = v45;
                if ( v45 < 0 )
                {
                  *(_QWORD *)(v25 + 24) = 0LL;
                }
                else
                {
                  v46 = *(_QWORD *)(a4 + 144);
                  if ( v45 > v46 )
                    *(_QWORD *)(v25 + 24) = v46;
                }
              }
            }
          }
        }
        else
        {
          v27 = *(unsigned int *)(v21 + 16);
          if ( (unsigned int)v27 > *(_DWORD *)(v21 + 4) - (unsigned int)*(unsigned __int16 *)(v21 + 20) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198189, v19, a4 + 8, a4, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v21, (_LIST_ENTRY *)0x290003062DLL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198189LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198189LL);
          }
          *(_QWORD *)(a4 + 144) = v27;
          *(_QWORD *)(a4 + 152) = v27;
          *(_DWORD *)(a4 + 144) = (*(_DWORD *)(a4 + 144) + 7) & 0xFFFFFFF8;
          if ( v25 )
          {
            v28 = *(_QWORD *)(a4 + 144);
            *(_QWORD *)v25 = v28;
            *(_QWORD *)(v25 + 24) = v28;
            *(_QWORD *)(v25 + 8) = *(_QWORD *)(a4 + 152);
            *(_QWORD *)(v25 + 16) = *(_QWORD *)(a4 + 152);
            *(_WORD *)(v25 + 32) = 256;
            *(_WORD *)(v25 + 34) = *(_WORD *)(v21 + 12);
            v56 = 1;
          }
        }
      }
    }
    if ( v60[5] )
    {
      LODWORD(Sizea) = 0;
      v33 = NtfsLookupExternalAttribute(a1, a4, 0LL, 0, 0LL, Sizea, (__int64)v60);
    }
    else
    {
      v33 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
    }
    i = v33;
    v21 = v60[0];
  }
  if ( (*(_DWORD *)(a4 + 160) & 0x30000000) != 0 )
  {
    while ( 1 )
    {
      if ( !i )
        goto LABEL_47;
      v29 = *(_DWORD *)v21 == 144;
      if ( *(_DWORD *)v21 > 0x90u )
      {
        if ( (a3 & 1) == 0 )
        {
          NtfsAttachCorruption_IndexAttribute(a1, 2, 198326, 0, a4 + 8, a4, 144, 0, 0LL);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC1000306B6LL);
          v9 = v56;
          goto LABEL_198;
        }
        v29 = *(_DWORD *)v21 == 144;
      }
      if ( v29 )
      {
        if ( (*(_WORD *)(v21 + 12) & 0x4000) != 0 )
          *(_DWORD *)(a4 + 4) |= 0x2000u;
LABEL_47:
        *(_QWORD *)(a4 + 144) = 0LL;
        *(_QWORD *)(a4 + 152) = 0LL;
        v21 = v60[0];
        goto LABEL_48;
      }
      if ( v60[5] )
      {
        LODWORD(Sizea) = 0;
        v51 = NtfsLookupExternalAttribute(a1, a4, 0LL, 0, 0LL, Sizea, (__int64)v60);
      }
      else
      {
        v51 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
      }
      i = v51;
      v21 = v60[0];
    }
  }
  while ( 1 )
  {
LABEL_48:
    if ( !i || *(_DWORD *)v21 > 0xC0u )
    {
      v30 = 0;
      goto LABEL_50;
    }
    if ( *(_DWORD *)v21 == 192 )
      break;
    if ( v60[5] )
    {
      LODWORD(Sizea) = 0;
      v34 = NtfsLookupExternalAttribute(a1, a4, 0LL, 0, 0LL, Sizea, (__int64)v60);
    }
    else
    {
      v34 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
    }
    i = v34;
    v21 = v60[0];
  }
  NtfsMapAttributeValue(a1, a4, &v66, &v63, &Bcb, (int **)v60);
  if ( v63 > 0x4000 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198388, v19, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v21, (_LIST_ENTRY *)0x2A000306F4LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198388LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198388LL);
  }
  *(_DWORD *)(a4 + 164) = *v66;
  if ( !v60[2] )
  {
    v60[2] = (__int64)Bcb;
LABEL_106:
    Bcb = 0LL;
    goto LABEL_107;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    goto LABEL_106;
  }
LABEL_107:
  v30 = 1;
  v21 = v60[0];
LABEL_50:
  if ( v30 != ((*(_DWORD *)(a4 + 160) & 0x400) != 0) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198415, v19, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2B0003070FLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198415LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198415LL);
  }
  while ( i && *(_DWORD *)v21 <= 0xD0u )
  {
    if ( *(_DWORD *)v21 == 208 && !v30 )
    {
      *(_WORD *)(a4 + 164) = *(_WORD *)(v21 + *(unsigned __int16 *)(v21 + 20));
      v21 = v60[0];
      break;
    }
    if ( v60[5] )
    {
      LODWORD(Sizea) = 0;
      v39 = NtfsLookupExternalAttribute(a1, a4, 0LL, 0, 0LL, Sizea, (__int64)v60);
    }
    else
    {
      v39 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
    }
    i = v39;
    v21 = v60[0];
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  v31 = 0;
  while ( i )
  {
    v35 = 2 * *(unsigned __int8 *)(v21 + 9);
    LOWORD(v65[0]) = v35;
    WORD1(v65[0]) = v35;
    v36 = v21 + *(unsigned __int16 *)(v21 + 10);
    v65[1] = v36;
    if ( *(_DWORD *)v21 == 256 )
    {
      if ( v35 != 18 )
        goto LABEL_184;
      v40 = *(_QWORD *)v36 - *(_QWORD *)L"$TXF_DATA";
      if ( *(_QWORD *)v36 == *(_QWORD *)L"$TXF_DATA" )
      {
        v40 = *(_QWORD *)(v36 + 8) - *(_QWORD *)L"_DATA";
        if ( !v40 )
          v40 = *(unsigned __int16 *)(v36 + 16) - (unsigned __int64)aTxfData[8];
      }
      if ( v40 )
      {
LABEL_184:
        if ( v35 == 8 && *(_QWORD *)v36 == *(_QWORD *)L"$DSC" )
        {
          if ( *(_DWORD *)(v21 + 16) < 8u )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198585, v19, a4 + 8, a4, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v21, (_LIST_ENTRY *)0x20D000307B9LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198585LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198585LL);
          }
          v52 = *(_QWORD *)(v21 + *(unsigned __int16 *)(v21 + 20));
          *(_QWORD *)(a4 + 216) = v52;
          if ( !(_BYTE)v52 )
            *(_BYTE *)(a4 + 216) = *(_BYTE *)(a4 + 217);
        }
      }
      else
      {
        v41 = (const CLFS_LSN *)(v21 + *(unsigned __int16 *)(v21 + 20));
        if ( *(_DWORD *)(v21 + 16) < 0x38u || v31 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198485, v19, a4 + 8, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v21, (_LIST_ENTRY *)0xF600030755LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198485LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198485LL);
        }
        v42 = (_DWORD *)(a4 + 8);
        if ( v41->offset.idxRecord == *(_DWORD *)(a4 + 8) && v41[2].ullOffset
          || (v41[1].offset.idxRecord & 1) == 0
          && (!ClfsLsnNull(v41 + 3) || !ClfsLsnNull(v41 + 4) || !ClfsLsnNull(v41 + 5))
          || (v41[1].offset.idxRecord & 3) == 3 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198501, v19, (__int64)v42, a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v21, (_LIST_ENTRY *)0xF700030765LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198501LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)v42, a4, 198501LL);
        }
        v31 = 1;
        v59 = 1;
        *(CLFS_LSN *)(a4 + 224) = v41[3];
        *(CLFS_LSN *)(a4 + 240) = v41[4];
        *(CLFS_LSN *)(a4 + 232) = v41[5];
        v43 = *(_DWORD *)(a4 + 4);
        if ( (v43 & 0x20000) == 0 && (v41[1].offset.idxRecord & 1) != 0 )
        {
          *(CLFS_LSN *)(a4 + 296) = v41[2];
          *(_DWORD *)(a4 + 4) = v43 | 0x40000;
        }
        v44 = *(_DWORD *)(a4 + 4);
        if ( (v44 & 0x40000) != 0 || *v42 == v41->offset.idxRecord )
          *(_DWORD *)(a4 + 4) = v44 | (((v41[6].offset.idxRecord & 1) == 0) << 20) | ~(v41[6].offset.idxRecord << 20) & 0x200000;
        ullOffset = v41->ullOffset;
      }
    }
    else if ( *(_DWORD *)v21 > 0x100u )
    {
      break;
    }
    if ( v60[5] )
    {
      LODWORD(Sizea) = 0;
      v37 = NtfsLookupExternalAttribute(a1, a4, 0LL, 0, 0LL, Sizea, (__int64)v60);
    }
    else
    {
      v37 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
    }
    i = v37;
    v21 = v60[0];
  }
  if ( *(_BYTE *)(a4 + 216) == 0xFF )
    *(_BYTE *)(a4 + 216) = 0;
  if ( !*(_QWORD *)(a4 + 288) )
    TxfSetupTxfRmcbForFcb(a4, &ullOffset, 0LL);
  *(_DWORD *)(a4 + 4) |= 8u;
  v9 = v56;
  v32 = 0;
LABEL_199:
  if ( v60[2] )
  {
    CcUnpinData((PVOID)v60[2]);
    v60[2] = 0LL;
  }
  if ( v60[5] )
  {
    CcUnpinData((PVOID)v60[5]);
    v60[5] = 0LL;
  }
  if ( v60[9] )
  {
    CcUnpinData((PVOID)v60[9]);
    v60[9] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v32 )
  {
    *(_OWORD *)(a4 + 112) = v67;
    *(_OWORD *)(a4 + 128) = v68;
    *(_OWORD *)(a4 + 144) = v69;
    *(_QWORD *)(a4 + 160) = v70;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198666LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198666LL);
  }
  return v9;
}
