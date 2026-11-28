/*
 * XREFs of NtfsOverwriteAttr @ 0x1C00A229C
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C004711C (TxfOverwriteAttribute.c)
 *     NtfsReplaceAttribute @ 0x1C009E988 (NtfsReplaceAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsOpenAttributeCheck @ 0x1C00BBCA0 (NtfsOpenAttributeCheck.c)
 *     NtfsBreakBatchOplock @ 0x1C00BBF50 (NtfsBreakBatchOplock.c)
 *     NtfsCheckExistingFile @ 0x1C00BDB30 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00BF5D0 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     TxfGetCurrentFileInfo @ 0x1C00DEA6C (TxfGetCurrentFileInfo.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddEa @ 0x1C0100AB4 (NtfsAddEa.c)
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 *     NtfsRemoveDataAttributes @ 0x1C0112C0C (NtfsRemoveDataAttributes.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsRemoveReparsePoint @ 0x1C018ACC4 (NtfsRemoveReparsePoint.c)
 */

__int64 __fastcall NtfsOverwriteAttr(
        PVOID Context,
        _IRP *a2,
        __int64 a3,
        char a4,
        int a5,
        __int16 *a6,
        int a7,
        int a8,
        __int64 a9)
{
  int v11; // r12d
  __int64 v12; // rdi
  _DWORD *v13; // rbx
  __int64 result; // rax
  int v15; // r14d
  __int64 v16; // r8
  int v17; // ecx
  int v18; // edx
  char v19; // al
  bool v20; // dl
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // edx
  __int64 v24; // rdx
  int v25; // eax
  int v26; // ebx
  __int64 v27; // r10
  int v28; // eax
  __int64 v29; // rcx
  unsigned int v30; // r11d
  __int64 v31; // rdx
  int v32; // r12d
  volatile signed __int32 *NextChildScb; // rbx
  BOOLEAN CanFileBeTruncated; // al
  int v35; // eax
  _IRP *v36; // r14
  __int64 *v37; // r14
  int v38; // eax
  int v39; // eax
  int v40; // ecx
  int v41; // r9d
  BOOLEAN v42; // al
  __int64 v43; // rdx
  NTSTATUS v44; // eax
  NTSTATUS v45; // r14d
  __int16 v46; // dx
  __int16 v47; // r8
  __int16 v48; // ax
  __int64 v49; // r8
  size_t v50; // [rsp+40h] [rbp-128h]
  char v51; // [rsp+80h] [rbp-E8h]
  int v52; // [rsp+84h] [rbp-E4h]
  int v53; // [rsp+84h] [rbp-E4h]
  int v54; // [rsp+88h] [rbp-E0h]
  int v55; // [rsp+8Ch] [rbp-DCh]
  volatile signed __int32 *v56; // [rsp+90h] [rbp-D8h]
  int v57; // [rsp+9Ch] [rbp-CCh]
  int v58; // [rsp+A0h] [rbp-C8h] BYREF
  ULONG v59; // [rsp+A4h] [rbp-C4h]
  BOOL v60; // [rsp+A8h] [rbp-C0h]
  int v61; // [rsp+ACh] [rbp-BCh]
  __int64 v62; // [rsp+B0h] [rbp-B8h]
  _DWORD *v63; // [rsp+B8h] [rbp-B0h]
  __int64 v64; // [rsp+C0h] [rbp-A8h]
  __int64 v65[19]; // [rsp+D0h] [rbp-98h] BYREF

  v11 = 0;
  v62 = 0LL;
  v59 = 0;
  v64 = *(_QWORD *)(a9 + 112);
  v12 = v64;
  if ( (TxfGetCurrentFileInfo((_DWORD)Context, v64, 1, 1, *(_QWORD *)(a9 + 184)) & 0x400) != 0 )
  {
    v46 = 0;
    v47 = *a6;
    if ( *a6 != 8 || a7 != 160 || **((_QWORD **)a6 + 1) != *(_QWORD *)L"$I30" )
    {
      v48 = *(_WORD *)(a9 + 82);
      v46 = v47 + v48;
      if ( v48 )
      {
        v46 += 4;
      }
      else if ( v47 )
      {
        v46 += 2;
      }
    }
    result = NtfsGetReparsePointValue((int)Context, v46, 1);
    if ( (int)result < 0 || (_DWORD)result == 260 )
      return result;
  }
  v63 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 16LL);
  v13 = v63;
  v60 = (*v63 & 0x2000000) != 0;
  result = NtfsBreakBatchOplock(Context, a2, (__int64)a6, a7, a9 + 120);
  v15 = result;
  if ( (int)result < 0 || (_DWORD)result == 871 || (_DWORD)result == 259 )
    return result;
  if ( !(_DWORD)result || (_DWORD)result == 264 )
  {
    v55 = result;
  }
  else
  {
    v15 = 0;
    v55 = 0;
  }
  v61 = a8 & 2;
  if ( (a8 & 2) != 0 )
  {
    v16 = *(_QWORD *)(a9 + 176);
    v17 = *(_WORD *)(v16 + 24) & 0x1107 | 0x20;
    v54 = v17;
    v18 = *(_DWORD *)(v64 + 160);
    if ( (v18 & 0x4000) != 0 )
    {
      v17 = *(_WORD *)(v16 + 24) & 0x1107 | 0x4020;
      v54 = v17;
    }
    if ( (v18 & 0x20000) != 0 )
    {
      v17 |= 0x20000u;
      v54 = v17;
    }
    v19 = (unsigned __int8)v18 >> 1;
    v20 = (v18 & 4) != 0;
    if ( ((v19 & 1) != 0 && (v17 & 2) == 0 || v20 && (v17 & 4) == 0) && (*(_BYTE *)(v16 + 2) & 2) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v49 = 667818LL;
LABEL_143:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v49);
      return 3221225506LL;
    }
    if ( (*(_DWORD *)(v16 + 16) & 0x200) != 0 && *((_QWORD *)a2 + 3) )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v49 = 667830LL;
      goto LABEL_143;
    }
    if ( (*(_BYTE *)(v16 + 2) & 2) == 0 )
    {
      v11 = ~(unsigned __int16)*v63 & 0x110;
      *v63 |= v11;
      v21 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
      if ( (*(_DWORD *)(v21 + 12) & 4) != 0 )
        *(_DWORD *)(v21 + 20) |= v11;
    }
  }
  else if ( *((_QWORD *)a2 + 3) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 667852LL);
    return 3221225485LL;
  }
  v22 = *(_QWORD *)(a9 + 176);
  if ( (*(_BYTE *)(v22 + 2) & 2) == 0 )
  {
    v23 = 2;
    if ( a4 )
      v23 = 0x10000;
    if ( (v23 & *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 8) + 8LL) + 20LL)) == 0 )
    {
      v11 |= v23 & ~*v13;
      *v13 |= v23;
      v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
      if ( (*(_DWORD *)(v24 + 12) & 4) != 0 )
        *(_DWORD *)(v24 + 20) |= v11;
    }
  }
  v25 = NtfsCheckExistingFile(Context, a8, 0);
  v26 = v25;
  if ( v25 < 0 || v25 == 871 )
    return (unsigned int)v26;
  v26 = NtfsOpenAttributeCheck(Context, a2, 0, (__int64)&v58);
  v52 = v26;
  if ( v26 == -1073741757
    && (v43 = *(_QWORD *)(a9 + 120), *(_WORD *)v43 == 1797)
    && (*(_DWORD *)(*(_QWORD *)(a9 + 176) + 16LL) & 0x100) == 0 )
  {
    v44 = FsRtlOplockBreakH((POPLOCK)(v43 + 88), a2, 0, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
    v45 = v44;
    if ( v44 == 259 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 667949LL);
      return 871;
    }
    v27 = 0LL;
    if ( v44 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v44, 667953LL);
        v27 = 0LL;
      }
      v26 = v45;
      v52 = v45;
    }
  }
  else
  {
    v27 = 0LL;
    if ( v26 < 0 || !v15 && (!v26 || (v55 = 0, v26 == 264)) )
      v55 = v26;
  }
  if ( v26 < 0 || v26 == 259 || v26 == 871 )
    return (unsigned int)v26;
  v51 = 0;
  v28 = v58;
  v29 = 3LL;
  v30 = 1;
  if ( v58 == 1 )
    v28 = 3;
  v58 = v28;
  if ( !v60 )
  {
    v29 = *(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL);
    *(_DWORD *)(*(_QWORD *)(v29 + 8) + 20LL) &= ~v11;
  }
  *v63 &= ~v11;
  _InterlockedAdd((volatile signed __int32 *)(v12 + 24), 1u);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a9 + 120) + 196LL), 1u);
  v31 = 0LL;
  v32 = v61;
  while ( v32 )
  {
    NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v12, v31, 0);
    v56 = NextChildScb;
    if ( !NextChildScb )
      goto LABEL_44;
LABEL_41:
    _InterlockedAdd(NextChildScb + 49, v30);
    CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v56 + 34) + 16LL), &NtfsLarge0);
    v27 = 0LL;
    if ( !CanFileBeTruncated
      || (v29 = *((_QWORD *)v56 + 64)) != 0
      && (*((_DWORD *)Context + 99) & 0x80008) == 0
      && (v29 = *(_QWORD *)(v29 + 112)) != 0
      && (v42 = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v29 + 16LL), &NtfsLarge0), v27 = 0LL, !v42) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 668116LL);
        LOBYTE(v27) = 0;
      }
      v53 = -1073741245;
      goto LABEL_107;
    }
    _InterlockedDecrement(NextChildScb + 49);
    v31 = (__int64)v56;
    v30 = 1;
  }
  if ( !v31 )
  {
    NextChildScb = *(volatile signed __int32 **)(a9 + 120);
    v56 = NextChildScb;
    goto LABEL_41;
  }
  NextChildScb = 0LL;
  v56 = 0LL;
LABEL_44:
  v35 = v52;
  if ( v55 == (_DWORD)v27 || v52 < 0 )
  {
    if ( v52 > 0 && v52 != 264 )
      v35 = v27;
    v55 = v35;
  }
  v36 = a2;
  if ( *((_QWORD *)a2 + 3) )
  {
    if ( *(_QWORD *)(a9 + 184) == v27 )
    {
      v62 = *((_QWORD *)a2 + 3);
      v59 = *(_DWORD *)(*(_QWORD *)(a9 + 176) + 32LL);
      goto LABEL_48;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 668164LL);
      LOBYTE(v27) = 0;
    }
    v53 = -1073741745;
LABEL_108:
    NextChildScb = v56;
    goto LABEL_109;
  }
LABEL_48:
  if ( *(_QWORD *)(a9 + 184) != v27
    && (*(_DWORD *)(v12 + 4) & 4) == 0
    && (*(_DWORD *)(*(_QWORD *)(a9 + 120) + 184LL) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((int)Context);
    v27 = 0LL;
  }
  v37 = (__int64 *)(a9 + 120);
  v53 = TxfOpenFileProcessing(
          (_DWORD)Context,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL) + 20LL) | 2u,
          v27,
          *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
          a9,
          v27);
  LOBYTE(v27) = 0;
  if ( v53 )
  {
    v36 = a2;
    goto LABEL_109;
  }
  if ( *(_QWORD *)(a9 + 184) && (*(_DWORD *)(v12 + 4) & 4) == 0 )
  {
    memset(v65, 0, 0x58uLL);
    v51 = 1;
    LODWORD(v50) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (int)Context,
                             *(_QWORD *)(*v37 + 168),
                             *(_DWORD *)v37 + 248,
                             0LL,
                             0,
                             0LL,
                             v50,
                             (__int64)v65)
      && (*(_DWORD *)(*v37 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(
        (_DWORD)Context,
        2,
        668223,
        v41,
        *(_QWORD *)(*v37 + 168) + 8LL,
        *(_QWORD *)(*v37 + 168));
      NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA9000A323FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 668223LL);
      NtfsRaiseStatusInternal(
        (__int64)Context,
        -1073741566,
        *(_QWORD *)(*v37 + 168) + 8,
        *(_QWORD *)(*v37 + 168),
        668223LL);
    }
    TxfOverwriteAttribute((__int64)Context, *v37, v65, 0);
  }
  if ( v32 )
  {
    if ( (TxfGetCurrentFileInfo((_DWORD)Context, v12, 1, 1, *(_QWORD *)(a9 + 184)) & 0x400) == 0 )
      goto LABEL_53;
    if ( *(_BYTE *)(*(_QWORD *)(v12 + 88) + 794LL) < 2u )
    {
      LOBYTE(v27) = 0;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 668259LL);
        LOBYTE(v27) = 0;
      }
      v53 = -1073741156;
LABEL_107:
      v36 = a2;
      goto LABEL_108;
    }
    NtfsRemoveReparsePoint((int)Context, v12);
LABEL_53:
    NtfsAddEa((_DWORD)Context, v59, (__int64)a2 + 48);
    v38 = *(_DWORD *)(v12 + 160);
    if ( (v38 & 0x10000000) != 0 )
      v54 |= 0x10000000u;
    if ( (v38 & 0x20000000) != 0 )
      v54 |= 0x20000000u;
    v57 = *(_DWORD *)(v12 + 160);
    if ( a4 )
      v39 = v54;
    else
      v39 = v54 | v38;
    *(_DWORD *)(v12 + 160) = v39;
    *(_DWORD *)(a9 + 196) = v57 ^ v39;
    if ( v51 )
    {
      NtfsCleanupAttributeContext(0LL, v65);
      v51 = 0;
    }
    NtfsRemoveDataAttributes((int)Context, *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL), a5, *(_DWORD *)(a9 + 160));
    if ( ((v57 ^ *(_DWORD *)(v12 + 160)) & 0x2000) != 0 )
      NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v37, 0LL, 0LL, 0LL);
  }
  NtfsReplaceAttribute((__int64)Context, *(_QWORD *)(a9 + 176), v12, *v37, a3, *((_QWORD *)a2 + 11));
  NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v37, 0LL, *(_QWORD *)(*v37 + 32), 0LL);
  if ( v32 )
  {
    *(_DWORD *)(v12 + 160) |= 0x800u;
    if ( !*(_BYTE *)(*v37 + 444) )
      *(_DWORD *)(v12 + 160) &= ~0x800u;
    *(_DWORD *)(v12 + 160) |= 0x200u;
    if ( *(__int16 *)(*v37 + 444) >= 0 )
      *(_DWORD *)(v12 + 160) &= ~0x200u;
    *(_DWORD *)(a9 + 196) = v57 ^ *(_DWORD *)(v12 + 160);
  }
  v40 = a8;
  if ( (*(_DWORD *)(a9 + 160) & 0x40) != 0 )
    v40 = a8 | 8;
  v53 = NtfsOpenAttribute((_DWORD)Context, v12, a5, (__int64)a6, a7, v58, 2, 0, v40, 0LL, a9 + 120, a9, a9 + 128);
  v36 = a2;
  LOBYTE(v27) = 0;
LABEL_109:
  if ( v51 != (_BYTE)v27 )
  {
    NtfsCleanupAttributeContext(v29, v65);
    LOBYTE(v27) = 0;
  }
  if ( (_BYTE)v27 != 1 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a9 + 120) + 196LL));
    NextChildScb = v56;
  }
  if ( NextChildScb )
    _InterlockedDecrement(NextChildScb + 49);
  _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
  v26 = v53;
  if ( v53 >= 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a9 + 120) + 496LL) |= 0x800u;
    CcPurgeCacheSection(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL) + 40LL), 0LL, 0, 0);
    v26 = v55;
    *((_QWORD *)v36 + 7) = a4 != 0 ? 0 : 3;
  }
  return (unsigned int)v26;
}
