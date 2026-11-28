/*
 * XREFs of NtfsOverwriteAttr @ 0x1C00E2C80
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0048B04 (TxfOverwriteAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsReplaceAttribute @ 0x1C00A5E14 (NtfsReplaceAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsBreakBatchOplock @ 0x1C00C4080 (NtfsBreakBatchOplock.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     TxfGetCurrentFileInfo @ 0x1C00E37E0 (TxfGetCurrentFileInfo.c)
 *     NtfsOpenAttributeCheck @ 0x1C00F3B50 (NtfsOpenAttributeCheck.c)
 *     NtfsCheckExistingFile @ 0x1C00F4990 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00F65E0 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddEa @ 0x1C0103CC4 (NtfsAddEa.c)
 *     NtfsGetReparsePointValue @ 0x1C0112A50 (NtfsGetReparsePointValue.c)
 *     NtfsRemoveDataAttributes @ 0x1C0114314 (NtfsRemoveDataAttributes.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsRemoveReparsePoint @ 0x1C01A9A70 (NtfsRemoveReparsePoint.c)
 */

__int64 __fastcall NtfsOverwriteAttr(
        PVOID Context,
        unsigned __int64 *Irp,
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
  __int64 v13; // r8
  _DWORD *v14; // rbx
  __int64 result; // rax
  int v16; // r14d
  __int64 v17; // r8
  int v18; // eax
  int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // edx
  __int64 v23; // rdx
  int v24; // eax
  int v25; // ebx
  int v26; // r9d
  __int64 v27; // r10
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rdx
  int v31; // r12d
  volatile signed __int32 *NextChildScb; // rbx
  int v33; // eax
  unsigned __int64 *v34; // r14
  __int64 *v35; // r14
  int v36; // eax
  int v37; // eax
  int v38; // r8d
  int v39; // edx
  BOOLEAN CanFileBeTruncated; // al
  __int64 v41; // rdx
  int v42; // r9d
  BOOLEAN v43; // al
  __int64 v44; // rdx
  NTSTATUS v45; // eax
  NTSTATUS v46; // r14d
  __int16 v47; // dx
  __int16 v48; // r8
  __int16 v49; // ax
  __int64 v50; // r8
  size_t v51; // [rsp+40h] [rbp-128h]
  char v52; // [rsp+80h] [rbp-E8h]
  int v53; // [rsp+84h] [rbp-E4h]
  int v54; // [rsp+84h] [rbp-E4h]
  int v55; // [rsp+88h] [rbp-E0h]
  int v56; // [rsp+8Ch] [rbp-DCh]
  volatile signed __int32 *v57; // [rsp+90h] [rbp-D8h]
  int v58; // [rsp+9Ch] [rbp-CCh]
  int v59; // [rsp+A0h] [rbp-C8h] BYREF
  ULONG v60; // [rsp+A4h] [rbp-C4h]
  int v61; // [rsp+A8h] [rbp-C0h]
  int v62; // [rsp+ACh] [rbp-BCh]
  unsigned __int64 v63; // [rsp+B0h] [rbp-B8h]
  _DWORD *v64; // [rsp+B8h] [rbp-B0h]
  __int64 v65; // [rsp+C0h] [rbp-A8h]
  _QWORD v66[19]; // [rsp+D0h] [rbp-98h] BYREF

  v11 = 0;
  v63 = 0LL;
  v60 = 0;
  v65 = *(_QWORD *)(a9 + 112);
  v12 = v65;
  if ( (TxfGetCurrentFileInfo((_DWORD)Context, v65, 1, 1, *(_QWORD *)(a9 + 200)) & 0x400) != 0 )
  {
    v47 = 0;
    v48 = *a6;
    if ( *a6 != 8 || a7 != 160 || **((_QWORD **)a6 + 1) != *(_QWORD *)L"$I30" )
    {
      v49 = *(_WORD *)(a9 + 82);
      v47 = v48 + v49;
      if ( v49 )
      {
        v47 += 4;
      }
      else if ( v48 )
      {
        v47 += 2;
      }
    }
    result = NtfsGetReparsePointValue((_DWORD)Context, a9, (_DWORD)Irp, v65, v47, 1);
    if ( (int)result < 0 || (_DWORD)result == 260 )
      return result;
  }
  v13 = *(_QWORD *)(a9 + 192);
  v14 = (_DWORD *)(*(_QWORD *)(v13 + 8) + 16LL);
  v64 = v14;
  v61 = *v14 & 0x2000000;
  result = NtfsBreakBatchOplock(Context, (_IRP *)Irp, v13, v65, a6, a7, (_QWORD *)(a9 + 120));
  v16 = result;
  if ( (int)result < 0 || (_DWORD)result == 871 || (_DWORD)result == 259 )
    return result;
  if ( !(_DWORD)result || (_DWORD)result == 264 )
  {
    v56 = result;
  }
  else
  {
    v16 = 0;
    v56 = 0;
  }
  v62 = a8 & 2;
  if ( (a8 & 2) != 0 )
  {
    v17 = *(_QWORD *)(a9 + 192);
    v18 = *(_WORD *)(v17 + 24) & 0x1107 | 0x20;
    v55 = v18;
    v19 = *(_DWORD *)(v65 + 160);
    if ( (v19 & 0x4000) != 0 )
    {
      v18 = *(_WORD *)(v17 + 24) & 0x1107 | 0x4020;
      v55 = v18;
    }
    if ( (v19 & 0x20000) != 0 )
    {
      v18 |= 0x20000u;
      v55 = v18;
    }
    if ( ((v19 & 2) != 0 && (v18 & 2) == 0 || (v19 & 4) != 0 && (v18 & 4) == 0) && (*(_BYTE *)(v17 + 2) & 2) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v50 = 668063LL;
LABEL_141:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v50);
      return 3221225506LL;
    }
    if ( (*(_DWORD *)(v17 + 16) & 0x200) != 0 && Irp[3] )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v50 = 668075LL;
      goto LABEL_141;
    }
    if ( (*(_BYTE *)(v17 + 2) & 2) == 0 )
    {
      v11 = ~(unsigned __int16)*v14 & 0x110;
      *v14 |= v11;
      v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 192) + 8LL) + 8LL);
      if ( (*(_DWORD *)(v20 + 12) & 4) != 0 )
        *(_DWORD *)(v20 + 20) |= v11;
    }
  }
  else if ( Irp[3] )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 668097LL);
    return 3221225485LL;
  }
  v21 = *(_QWORD *)(a9 + 192);
  if ( (*(_BYTE *)(v21 + 2) & 2) == 0 )
  {
    v22 = a4 != 0 ? 0x10000 : 2;
    if ( (v22 & *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 8) + 8LL) + 20LL)) == 0 )
    {
      v11 |= v22 & ~*v14;
      *v14 |= v22;
      v23 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 192) + 8LL) + 8LL);
      if ( (*(_DWORD *)(v23 + 12) & 4) != 0 )
        *(_DWORD *)(v23 + 20) |= v11;
    }
  }
  v24 = NtfsCheckExistingFile(Context, a8, 0);
  v25 = v24;
  if ( v24 < 0 || v24 == 871 )
    return (unsigned int)v25;
  v25 = NtfsOpenAttributeCheck(Context, (PIRP)Irp, 0, (__int64)&v59);
  v53 = v25;
  if ( v25 == -1073741757
    && (v44 = *(_QWORD *)(a9 + 120), *(_WORD *)v44 == 1797)
    && (*(_DWORD *)(*(_QWORD *)(a9 + 192) + 16LL) & 0x100) == 0 )
  {
    v45 = FsRtlOplockBreakH((POPLOCK)(v44 + 88), (PIRP)Irp, 0, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
    v46 = v45;
    if ( v45 == 259 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 668194LL);
      return 871;
    }
    v27 = 0LL;
    if ( v45 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v45, 668198LL);
        v27 = 0LL;
      }
      v25 = v46;
      v53 = v46;
    }
  }
  else
  {
    v27 = 0LL;
    if ( v25 < 0 || !v16 && (!v25 || (v56 = 0, v25 == 264)) )
      v56 = v25;
  }
  if ( v25 < 0 || v25 == 259 || v25 == 871 )
    return (unsigned int)v25;
  v52 = 0;
  v28 = v59;
  v29 = 3LL;
  if ( v59 == 1 )
    v28 = 3;
  v59 = v28;
  if ( !v61 )
  {
    v29 = *(_QWORD *)(*(_QWORD *)(a9 + 192) + 8LL);
    *(_DWORD *)(*(_QWORD *)(v29 + 8) + 20LL) &= ~v11;
  }
  *v64 &= ~v11;
  _InterlockedIncrement((volatile signed __int32 *)(v12 + 24));
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a9 + 120) + 196LL));
  v30 = 0LL;
  v31 = v62;
  while ( v31 )
  {
    NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v12, v30, 0);
    v57 = NextChildScb;
    if ( !NextChildScb )
      goto LABEL_39;
LABEL_67:
    _InterlockedIncrement(NextChildScb + 49);
    CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v57 + 34) + 16LL), &NtfsLarge0);
    v27 = 0LL;
    if ( !CanFileBeTruncated
      || (v29 = *((_QWORD *)v57 + 64)) != 0
      && (*((_DWORD *)Context + 99) & 0x80008) == 0
      && (v29 = *(_QWORD *)(v29 + 112)) != 0
      && (v43 = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v29 + 16LL), &NtfsLarge0), v27 = 0LL, !v43) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 668361LL);
        LOBYTE(v27) = 0;
      }
      v54 = -1073741245;
LABEL_105:
      v34 = Irp;
LABEL_106:
      NextChildScb = v57;
      goto LABEL_107;
    }
    _InterlockedDecrement(NextChildScb + 49);
    v30 = (__int64)v57;
  }
  if ( !v30 )
  {
    NextChildScb = *(volatile signed __int32 **)(a9 + 120);
    v57 = NextChildScb;
    goto LABEL_67;
  }
  NextChildScb = 0LL;
  v57 = 0LL;
LABEL_39:
  v33 = v53;
  if ( v56 == (_DWORD)v27 || v53 < 0 )
  {
    if ( v53 > 0 && v53 != 264 )
      v33 = v27;
    v56 = v33;
  }
  v34 = Irp;
  if ( Irp[3] )
  {
    if ( *(_QWORD *)(a9 + 200) != v27 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 668409LL);
        LOBYTE(v27) = 0;
      }
      v54 = -1073741745;
      goto LABEL_106;
    }
    v63 = Irp[3];
    v60 = *(_DWORD *)(*(_QWORD *)(a9 + 192) + 32LL);
  }
  if ( *(_QWORD *)(a9 + 200) != v27 && (*(_DWORD *)(v12 + 4) & 4) == 0 )
  {
    v41 = *(_QWORD *)(a9 + 120);
    if ( (*(_DWORD *)(v41 + 184) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)Context, v41, 0LL, v26);
      v27 = 0LL;
    }
  }
  v35 = (__int64 *)(a9 + 120);
  v54 = TxfOpenFileProcessing(
          (_DWORD)Context,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 192) + 8LL) + 8LL) + 20LL) | 2u,
          v27,
          *(_QWORD *)(*(_QWORD *)(a9 + 192) + 48LL),
          a9,
          v27);
  LOBYTE(v27) = 0;
  if ( v54 )
  {
    v34 = Irp;
    goto LABEL_107;
  }
  if ( *(_QWORD *)(a9 + 200) && (*(_DWORD *)(v12 + 4) & 4) == 0 )
  {
    memset(v66, 0, 0x58uLL);
    v52 = 1;
    LODWORD(v51) = 0;
    if ( !NtfsLookupInFileRecord(
            (__int64)Context,
            *(_QWORD *)(*v35 + 168),
            (_DWORD *)(*(_QWORD *)(*v35 + 168) + 8LL),
            *(_DWORD *)(*v35 + 240),
            (PCUNICODE_STRING)(*v35 + 248),
            0LL,
            0,
            0LL,
            v51,
            (__int64)v66)
      && (*(_DWORD *)(*v35 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(
        (_DWORD)Context,
        2,
        668468,
        v42,
        *(_QWORD *)(*v35 + 168) + 8LL,
        *(_QWORD *)(*v35 + 168));
      NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA9000A3334LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 668468LL);
      NtfsRaiseStatusInternal(
        (__int64)Context,
        -1073741566,
        *(_QWORD *)(*v35 + 168) + 8,
        *(_QWORD *)(*v35 + 168),
        668468LL);
    }
    TxfOverwriteAttribute((__int64)Context, *v35, v66, 0);
  }
  if ( v31 )
  {
    if ( (TxfGetCurrentFileInfo((_DWORD)Context, v12, 1, 1, *(_QWORD *)(a9 + 200)) & 0x400) != 0 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(v12 + 88) + 842LL) < 2u )
      {
        LOBYTE(v27) = 0;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 668504LL);
          LOBYTE(v27) = 0;
        }
        v54 = -1073741156;
        goto LABEL_105;
      }
      NtfsRemoveReparsePoint((int)Context, v12);
    }
    NtfsAddEa((_DWORD)Context, v60, (__int64)(Irp + 6));
    v36 = *(_DWORD *)(v12 + 160);
    if ( (v36 & 0x10000000) != 0 )
      v55 |= 0x10000000u;
    if ( (v36 & 0x20000000) != 0 )
      v55 |= 0x20000000u;
    v58 = *(_DWORD *)(v12 + 160);
    if ( a4 )
      v37 = v55;
    else
      v37 = v55 | v36;
    *(_DWORD *)(v12 + 160) = v37;
    *(_DWORD *)(a9 + 212) = v58 ^ v37;
    if ( v52 )
    {
      NtfsCleanupAttributeContext(0x20000000LL, v66);
      v52 = 0;
    }
    NtfsRemoveDataAttributes((int)Context, *(_QWORD *)(*(_QWORD *)(a9 + 192) + 48LL), a5, *(_DWORD *)(a9 + 172));
    if ( ((v58 ^ *(_DWORD *)(v12 + 160)) & 0x2000) != 0 )
      NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v35, 0LL, 0LL, 0LL);
  }
  NtfsReplaceAttribute((__int64)Context, *(_QWORD *)(a9 + 192), v12, *v35, a3, Irp[11]);
  NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v35, 0LL, *(_QWORD *)(*v35 + 32), 0LL);
  if ( v31 )
  {
    *(_DWORD *)(v12 + 160) |= 0x800u;
    if ( !*(_BYTE *)(*v35 + 444) )
      *(_DWORD *)(v12 + 160) &= ~0x800u;
    *(_DWORD *)(v12 + 160) |= 0x200u;
    if ( *(__int16 *)(*v35 + 444) >= 0 )
      *(_DWORD *)(v12 + 160) &= ~0x200u;
    *(_DWORD *)(a9 + 212) = v58 ^ *(_DWORD *)(v12 + 160);
  }
  v39 = a8 | 8;
  if ( (*(_DWORD *)(a9 + 172) & 0x40) == 0 )
    v39 = a8;
  v54 = NtfsOpenAttribute(
          (_DWORD)Context,
          *(_QWORD *)(a9 + 192),
          v38,
          a3,
          v12,
          a5,
          (__int64)a6,
          a7,
          v59,
          2,
          0,
          v39,
          0LL,
          a9 + 120,
          a9,
          a9 + 128);
  v34 = Irp;
  LOBYTE(v27) = 0;
LABEL_107:
  if ( v52 != (_BYTE)v27 )
  {
    NtfsCleanupAttributeContext(v29, v66);
    LOBYTE(v27) = 0;
  }
  if ( (_BYTE)v27 != 1 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a9 + 120) + 196LL));
    NextChildScb = v57;
  }
  if ( NextChildScb )
    _InterlockedDecrement(NextChildScb + 49);
  _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
  v25 = v54;
  if ( v54 >= 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a9 + 120) + 496LL) |= 0x800u;
    CcPurgeCacheSection(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(*(_QWORD *)(a9 + 192) + 48LL) + 40LL), 0LL, 0, 0);
    v25 = v56;
    v34[7] = a4 != 0 ? 0 : 3;
  }
  return (unsigned int)v25;
}
