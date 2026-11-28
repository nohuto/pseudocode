/*
 * XREFs of NtfsOverwriteAttr @ 0x1C0099428
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C004550C (TxfOverwriteAttribute.c)
 *     NtfsGetReparsePointValue @ 0x1C00960EC (NtfsGetReparsePointValue.c)
 *     NtfsReplaceAttribute @ 0x1C0099FAC (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C009A6B4 (NtfsRemoveDataAttributes.c)
 *     NtfsAddEa @ 0x1C009AB04 (NtfsAddEa.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfGetCurrentFileInfo @ 0x1C00BCB54 (TxfGetCurrentFileInfo.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenAttributeCheck @ 0x1C00DE6F0 (NtfsOpenAttributeCheck.c)
 *     NtfsCheckExistingFile @ 0x1C00DF710 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00E1190 (NtfsOpenAttribute.c)
 *     NtfsBreakBatchOplock @ 0x1C00E22F0 (NtfsBreakBatchOplock.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsRemoveReparsePoint @ 0x1C0193558 (NtfsRemoveReparsePoint.c)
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
  __int64 v41; // rdx
  int v42; // r9d
  BOOLEAN v43; // al
  __int64 v44; // rdx
  int v45; // eax
  int v46; // r14d
  __int16 v47; // dx
  __int16 v48; // r8
  __int16 v49; // ax
  int v50; // r8d
  char v51; // [rsp+80h] [rbp-E8h]
  int v52; // [rsp+84h] [rbp-E4h]
  int v53; // [rsp+84h] [rbp-E4h]
  int v54; // [rsp+88h] [rbp-E0h]
  int v55; // [rsp+8Ch] [rbp-DCh]
  volatile signed __int32 *v56; // [rsp+90h] [rbp-D8h]
  int v57; // [rsp+98h] [rbp-D0h] BYREF
  int v58; // [rsp+9Ch] [rbp-CCh]
  int v59; // [rsp+A4h] [rbp-C4h]
  int v60; // [rsp+A8h] [rbp-C0h]
  BOOL v61; // [rsp+ACh] [rbp-BCh]
  __int64 v62; // [rsp+B0h] [rbp-B8h]
  __int64 v63; // [rsp+B8h] [rbp-B0h]
  _DWORD *v64; // [rsp+C0h] [rbp-A8h]
  _BYTE v65[152]; // [rsp+D0h] [rbp-98h] BYREF

  v11 = 0;
  v62 = 0LL;
  v59 = 0;
  v63 = *(_QWORD *)(a9 + 112);
  v12 = v63;
  if ( (TxfGetCurrentFileInfo((_DWORD)Context, v63, 1, 1, *(_QWORD *)(a9 + 184)) & 0x400) != 0 )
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
    result = NtfsGetReparsePointValue((__int64)Context, a9, a2, v63, v47, 1);
    if ( (int)result < 0 || (_DWORD)result == 260 )
      return result;
  }
  v64 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 16LL);
  v13 = v64;
  v61 = (*v64 & 0x2000000) != 0;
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
  v60 = a8 & 2;
  if ( (a8 & 2) != 0 )
  {
    v16 = *(_QWORD *)(a9 + 176);
    v17 = *(_WORD *)(v16 + 24) & 0x1107 | 0x20;
    v54 = v17;
    v18 = *(_DWORD *)(v63 + 160);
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
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225506LL;
      v50 = 667567;
LABEL_143:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v50);
      return 3221225506LL;
    }
    if ( (*(_DWORD *)(v16 + 16) & 0x200) != 0 && *((_QWORD *)a2 + 3) )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225506LL;
      v50 = 667579;
      goto LABEL_143;
    }
    if ( (*(_BYTE *)(v16 + 2) & 2) == 0 )
    {
      v11 = ~(unsigned __int16)*v64 & 0x110;
      *v64 |= v11;
      v21 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
      if ( (*(_DWORD *)(v21 + 12) & 4) != 0 )
        *(_DWORD *)(v21 + 20) |= v11;
    }
  }
  else if ( *((_QWORD *)a2 + 3) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 667601);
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
  v26 = NtfsOpenAttributeCheck(Context, a2, 0, (__int64)&v57);
  v52 = v26;
  if ( v26 == -1073741757
    && (v44 = *(_QWORD *)(a9 + 120), *(_WORD *)v44 == 1797)
    && (*(_DWORD *)(*(_QWORD *)(a9 + 176) + 16LL) & 0x100) == 0 )
  {
    v45 = FsRtlOplockBreakH((POPLOCK)(v44 + 88), a2, 0, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
    v46 = v45;
    if ( v45 == 259 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 871, 667698);
      return 871;
    }
    v27 = 0LL;
    if ( v45 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v45, 667702);
        v27 = 0LL;
      }
      v26 = v46;
      v52 = v46;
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
  v28 = v57;
  v29 = 3LL;
  v30 = 1;
  if ( v57 == 1 )
    v28 = 3;
  v57 = v28;
  if ( !v61 )
  {
    v29 = *(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL);
    *(_DWORD *)(*(_QWORD *)(v29 + 8) + 20LL) &= ~v11;
  }
  *v64 &= ~v11;
  _InterlockedAdd((volatile signed __int32 *)(v12 + 24), 1u);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a9 + 120) + 196LL), 1u);
  v31 = 0LL;
  v32 = v60;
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
      && (v43 = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v29 + 16LL), &NtfsLarge0), v27 = 0LL, !v43) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741245, 667865);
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
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741745, 667913);
      LOBYTE(v27) = 0;
    }
    v53 = -1073741745;
LABEL_108:
    NextChildScb = v56;
    goto LABEL_109;
  }
LABEL_48:
  if ( *(_QWORD *)(a9 + 184) != v27 && (*(_DWORD *)(v12 + 4) & 4) == 0 )
  {
    v41 = *(_QWORD *)(a9 + 120);
    if ( (*(_DWORD *)(v41 + 184) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(Context, v41, 0LL);
      v27 = 0LL;
    }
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
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)Context,
                             *(_QWORD *)(*v37 + 168),
                             (PCUNICODE_STRING)(*v37 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v65)
      && (*(_DWORD *)(*v37 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(
        (_DWORD)Context,
        2,
        667972,
        v42,
        *(_QWORD *)(*v37 + 168) + 8LL,
        *(_QWORD *)(*v37 + 168));
      NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA9000A3144LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741566, 667972);
      NtfsRaiseStatusInternal(
        (__int64)Context,
        -1073741566,
        *(_QWORD *)(*v37 + 168) + 8,
        *(_QWORD *)(*v37 + 168),
        667972LL);
    }
    TxfOverwriteAttribute((__int64)Context, *v37, v65, 0);
  }
  if ( v32 )
  {
    if ( (TxfGetCurrentFileInfo((_DWORD)Context, v12, 1, 1, *(_QWORD *)(a9 + 184)) & 0x400) == 0 )
      goto LABEL_53;
    if ( *(_BYTE *)(*(_QWORD *)(v12 + 88) + 786LL) < 2u )
    {
      LOBYTE(v27) = 0;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741156, 668008);
        LOBYTE(v27) = 0;
      }
      v53 = -1073741156;
LABEL_107:
      v36 = a2;
      goto LABEL_108;
    }
    NtfsRemoveReparsePoint((int)Context, v12);
LABEL_53:
    NtfsAddEa(Context, *(_QWORD *)(v12 + 88), v12, v62, v59, (char *)a2 + 48);
    v38 = *(_DWORD *)(v12 + 160);
    if ( (v38 & 0x10000000) != 0 )
      v54 |= 0x10000000u;
    if ( (v38 & 0x20000000) != 0 )
      v54 |= 0x20000000u;
    v58 = *(_DWORD *)(v12 + 160);
    if ( a4 )
      v39 = v54;
    else
      v39 = v54 | v38;
    *(_DWORD *)(v12 + 160) = v39;
    *(_DWORD *)(a9 + 200) = v58 ^ v39;
    if ( v51 )
    {
      NtfsCleanupAttributeContext(0LL, v65);
      v51 = 0;
    }
    NtfsRemoveDataAttributes((_DWORD)Context, *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL), a5, *(_DWORD *)(a9 + 160));
    if ( ((v58 ^ *(_DWORD *)(v12 + 160)) & 0x2000) != 0 )
      NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v37, 0x4000, 0, 0LL, 0LL, 0LL);
  }
  NtfsReplaceAttribute((_DWORD)Context, *(_QWORD *)(a9 + 176), v12, *v37, a3, *((_QWORD *)a2 + 11));
  NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v37, 4, 0, 0LL, *(_QWORD *)(*v37 + 32), 0LL);
  if ( v32 )
  {
    *(_DWORD *)(v12 + 160) |= 0x800u;
    if ( !*(_BYTE *)(*v37 + 444) )
      *(_DWORD *)(v12 + 160) &= ~0x800u;
    *(_DWORD *)(v12 + 160) |= 0x200u;
    if ( *(__int16 *)(*v37 + 444) >= 0 )
      *(_DWORD *)(v12 + 160) &= ~0x200u;
    *(_DWORD *)(a9 + 200) = v58 ^ *(_DWORD *)(v12 + 160);
  }
  v40 = a8;
  if ( (*(_DWORD *)(a9 + 160) & 0x40) != 0 )
    v40 = a8 | 8;
  v53 = NtfsOpenAttribute(
          (_DWORD)Context,
          *(_QWORD *)(a9 + 176),
          0,
          a3,
          v12,
          a5,
          (__int64)a6,
          a7,
          v57,
          2,
          0,
          v40,
          0LL,
          a9 + 120,
          a9,
          a9 + 128);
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
