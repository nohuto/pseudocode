/*
 * XREFs of NtfsOverwriteAttr @ 0x1C00AC538
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C004C14C (TxfOverwriteAttribute.c)
 *     TxfGetCurrentFileInfo @ 0x1C00AD134 (TxfGetCurrentFileInfo.c)
 *     NtfsReplaceAttribute @ 0x1C00AD178 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C00ADC50 (NtfsRemoveDataAttributes.c)
 *     NtfsAddEa @ 0x1C00AE260 (NtfsAddEa.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenAttributeCheck @ 0x1C00C8140 (NtfsOpenAttributeCheck.c)
 *     NtfsBreakBatchOplock @ 0x1C00C8530 (NtfsBreakBatchOplock.c)
 *     NtfsCheckExistingFile @ 0x1C00CA5D0 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00CC070 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsEffectiveMode @ 0x1C00F0560 (NtfsEffectiveMode.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetReparsePointValue @ 0x1C013C788 (NtfsGetReparsePointValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRemoveReparsePoint @ 0x1C01BC5AC (NtfsRemoveReparsePoint.c)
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
  _IRP *v9; // r15
  int v11; // r12d
  __int64 v12; // rdi
  __int64 result; // rax
  int v14; // r15d
  int v15; // r10d
  int v16; // ebx
  int v17; // edx
  int v18; // r8d
  int v19; // ecx
  int v20; // r9d
  __int64 v21; // rcx
  _DWORD *v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // rdx
  int v27; // eax
  int v28; // ebx
  __int64 v29; // r10
  int v30; // eax
  __int64 v31; // rcx
  __int64 i; // rdx
  volatile signed __int32 *NextChildScb; // rbx
  int v34; // eax
  _IRP *v35; // r15
  __int64 *v36; // r15
  int v37; // eax
  int v38; // eax
  __int64 v39; // r13
  int v40; // r8d
  int v41; // edx
  BOOLEAN CanFileBeTruncated; // al
  __int64 v43; // rdx
  int v44; // r9d
  BOOLEAN v45; // al
  __int64 v46; // rdx
  NTSTATUS v47; // eax
  NTSTATUS v48; // r15d
  int v49; // ecx
  __int16 v50; // dx
  __int16 v51; // r8
  __int16 v52; // ax
  __int64 v53; // r8
  char v54; // [rsp+80h] [rbp-E8h]
  int v55; // [rsp+84h] [rbp-E4h]
  int v56; // [rsp+84h] [rbp-E4h]
  int v57; // [rsp+88h] [rbp-E0h]
  int v58; // [rsp+8Ch] [rbp-DCh]
  volatile signed __int32 *v59; // [rsp+90h] [rbp-D8h]
  int v60; // [rsp+A0h] [rbp-C8h]
  int v61; // [rsp+A4h] [rbp-C4h] BYREF
  int v62; // [rsp+A8h] [rbp-C0h]
  _DWORD *v63; // [rsp+B0h] [rbp-B8h]
  int v64; // [rsp+B8h] [rbp-B0h]
  __int64 v65; // [rsp+C0h] [rbp-A8h]
  __int64 v66; // [rsp+C8h] [rbp-A0h]
  _BYTE v67[152]; // [rsp+D0h] [rbp-98h] BYREF

  v9 = a2;
  v11 = 0;
  v65 = 0LL;
  v62 = 0;
  v66 = *(_QWORD *)(a9 + 112);
  v12 = v66;
  if ( (*(_DWORD *)(*(_QWORD *)(v66 + 88) + 24LL) & 0x40000) != 0 )
  {
    v49 = *(unsigned __int8 *)(*(_QWORD *)(a9 + 192) + 19LL);
    if ( (v49 & 0xFFFFFFFA) == 0 && v49 != 1 && (*(_DWORD *)(v66 + 160) & 0x4800) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 668354LL);
      return 3221226650LL;
    }
  }
  if ( (TxfGetCurrentFileInfo((_DWORD)Context, v66, 1, 1, *(_QWORD *)(a9 + 200)) & 0x400) == 0 )
    goto LABEL_5;
  v50 = 0;
  v51 = *a6;
  if ( *a6 != 8 || a7 != 160 || **((_QWORD **)a6 + 1) != *(_QWORD *)L"$I30" )
  {
    v52 = *(_WORD *)(a9 + 82);
    v50 = v51 + v52;
    if ( v52 )
    {
      v50 += 4;
      v9 = a2;
    }
    else if ( v51 )
    {
      v50 += 2;
    }
  }
  result = NtfsGetReparsePointValue((_DWORD)Context, a9, (_DWORD)v9, v66, v50, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_5:
    v63 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 192) + 8LL) + 16LL);
    v64 = *v63 & 0x2000000;
    result = NtfsBreakBatchOplock(Context, v9, a3, (__int64)a6, a7, a9 + 120);
    v14 = result;
    if ( (int)result >= 0 && (_DWORD)result != 871 && (_DWORD)result != 259 )
    {
      if ( !(_DWORD)result || (_DWORD)result == 264 )
      {
        v57 = result;
      }
      else
      {
        v14 = 0;
        v57 = 0;
      }
      v15 = a8;
      if ( (a8 & 2) != 0 )
      {
        v16 = *(unsigned __int16 *)(*(_QWORD *)(a9 + 192) + 24LL) | 0x20;
        v17 = v16 & ((unsigned __int8)NtfsEffectiveMode(a2) != 0 ? 1708327 : 5902631);
        v18 = *(_DWORD *)(v66 + 160);
        v19 = v17 | 0x4000;
        if ( (v18 & 0x4000) == 0 )
          v19 = v17;
        v20 = v19 | 0x20000;
        if ( (v18 & 0x20000) == 0 )
          v20 = v19;
        if ( ((v18 & 2) != 0 && (v20 & 2) == 0 || (v18 & 4) != 0 && (v20 & 4) == 0)
          && (*(_BYTE *)(*(_QWORD *)(a9 + 192) + 2LL) & 2) == 0 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return 3221225506LL;
          v53 = 668542LL;
LABEL_150:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v53);
          return 3221225506LL;
        }
        v21 = *(_QWORD *)(a9 + 192);
        if ( (*(_DWORD *)(v21 + 16) & 0x200) != 0 && *((_QWORD *)a2 + 3) )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return 3221225506LL;
          v53 = 668554LL;
          goto LABEL_150;
        }
        v22 = v63;
        if ( (*(_BYTE *)(v21 + 2) & 2) == 0 )
        {
          v11 = ~(unsigned __int16)*v63 & 0x110;
          *v63 |= v11;
          v23 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 192) + 8LL) + 8LL);
          if ( (*(_DWORD *)(v23 + 12) & 4) != 0 )
            *(_DWORD *)(v23 + 20) |= v11;
        }
        v58 = v20;
        v15 = a8;
      }
      else
      {
        if ( *((_QWORD *)a2 + 3) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 668576LL);
          return 3221225485LL;
        }
        v22 = v63;
      }
      v24 = *(_QWORD *)(a9 + 192);
      if ( (*(_BYTE *)(v24 + 2) & 2) == 0 )
      {
        v25 = a4 != 0 ? 0x10000 : 2;
        if ( (v25 & *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL) + 20LL)) == 0 )
        {
          v11 |= v25 & ~*v22;
          *v22 |= v25;
          v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 192) + 8LL) + 8LL);
          if ( (*(_DWORD *)(v26 + 12) & 4) != 0 )
            *(_DWORD *)(v26 + 20) |= v11;
        }
      }
      v27 = NtfsCheckExistingFile(Context, v15, 0);
      v28 = v27;
      if ( v27 < 0 || v27 == 871 )
        return (unsigned int)v28;
      v28 = NtfsOpenAttributeCheck(Context, a2, *(_DWORD *)(a9 + 172), a3, 0, (__int64)&v61);
      v55 = v28;
      if ( v28 == -1073741757
        && (v46 = *(_QWORD *)(a9 + 120), *(_WORD *)v46 == 1797)
        && (*(_DWORD *)(*(_QWORD *)(a9 + 192) + 16LL) & 0x100) == 0 )
      {
        v47 = FsRtlOplockBreakH((POPLOCK)(v46 + 88), a2, 0, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        v48 = v47;
        if ( v47 == 259 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 871LL, 668675LL);
          return 871;
        }
        v29 = 0LL;
        if ( v47 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v47, 668679LL);
            v29 = 0LL;
          }
          v28 = v48;
          v55 = v48;
        }
      }
      else
      {
        v29 = 0LL;
        if ( v28 < 0 || !v14 && (!v28 || (v57 = 0, v28 == 264)) )
          v57 = v28;
      }
      if ( v28 < 0 || v28 == 259 || v28 == 871 )
        return (unsigned int)v28;
      v54 = 0;
      v30 = v61;
      v31 = 3LL;
      if ( v61 == 1 )
        v30 = 3;
      v61 = v30;
      if ( !v64 )
      {
        v31 = *(_QWORD *)(*(_QWORD *)(a9 + 192) + 8LL);
        *(_DWORD *)(*(_QWORD *)(v31 + 8) + 20LL) &= ~v11;
      }
      *v63 &= ~v11;
      _InterlockedAdd((volatile signed __int32 *)(v12 + 24), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a9 + 120) + 196LL), 1u);
      for ( i = 0LL; ; i = (__int64)v59 )
      {
        if ( (a8 & 2) != 0 )
        {
          NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v12, i, 0);
          v59 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_41;
        }
        else
        {
          if ( i )
          {
            NextChildScb = 0LL;
            v59 = 0LL;
LABEL_41:
            v34 = v55;
            if ( v57 == (_DWORD)v29 || v55 < 0 )
            {
              if ( v55 > 0 && v55 != 264 )
                v34 = v29;
              v57 = v34;
            }
            v35 = a2;
            if ( *((_QWORD *)a2 + 3) )
            {
              if ( *(_QWORD *)(a9 + 200) != v29 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 668890LL);
                  LOBYTE(v29) = 0;
                }
                v56 = -1073741745;
                goto LABEL_109;
              }
              v65 = *((_QWORD *)a2 + 3);
              v62 = *(_DWORD *)(*(_QWORD *)(a9 + 192) + 32LL);
            }
            if ( *(_QWORD *)(a9 + 200) != v29 && (*(_DWORD *)(v12 + 4) & 4) == 0 )
            {
              v43 = *(_QWORD *)(a9 + 120);
              if ( (*(_DWORD *)(v43 + 184) & 0x20) == 0 )
              {
                NtfsUpdateScbFromAttribute(Context, v43, 0LL);
                v29 = 0LL;
              }
            }
            v36 = (__int64 *)(a9 + 120);
            v56 = TxfOpenFileProcessing(
                    (_DWORD)Context,
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 192) + 8LL) + 8LL) + 20LL) | 2u,
                    v29,
                    *(_QWORD *)(*(_QWORD *)(a9 + 192) + 48LL),
                    a9,
                    v29);
            LOBYTE(v29) = 0;
            if ( v56 )
            {
              v35 = a2;
              goto LABEL_110;
            }
            if ( *(_QWORD *)(a9 + 200) && (*(_DWORD *)(v12 + 4) & 4) == 0 )
            {
              memset(v67, 0, 0x58uLL);
              v54 = 1;
              if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                       (_DWORD)Context,
                                       *(_QWORD *)(*v36 + 168),
                                       (PCUNICODE_STRING)(*v36 + 248),
                                       0LL,
                                       0,
                                       0LL,
                                       0,
                                       (__int64)v67)
                && (*(_DWORD *)(*v36 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  (_DWORD)Context,
                  2,
                  668949,
                  v44,
                  *(_QWORD *)(*v36 + 168) + 8LL,
                  *(_QWORD *)(*v36 + 168),
                  0);
                NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA9000A3515LL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 668949LL);
                NtfsRaiseStatusInternal(
                  (__int64)Context,
                  -1073741566,
                  *(_QWORD *)(*v36 + 168) + 8,
                  *(_QWORD *)(*v36 + 168),
                  668949LL);
              }
              TxfOverwriteAttribute((__int64)Context, *v36, v67, 0);
            }
            if ( (a8 & 2) != 0 )
            {
              if ( (TxfGetCurrentFileInfo((_DWORD)Context, v12, 1, 1, *(_QWORD *)(a9 + 200)) & 0x400) != 0 )
              {
                if ( *(_BYTE *)(*(_QWORD *)(v12 + 88) + 842LL) < 2u )
                {
                  LOBYTE(v29) = 0;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 668985LL);
                    LOBYTE(v29) = 0;
                  }
                  v56 = -1073741156;
                  goto LABEL_108;
                }
                NtfsRemoveReparsePoint((int)Context);
              }
              NtfsAddEa(Context, *(_QWORD *)(v12 + 88), v12, v65, v62, (char *)a2 + 48);
              v37 = *(_DWORD *)(v12 + 160);
              if ( (v37 & 0x10000000) != 0 )
                v58 |= 0x10000000u;
              if ( (v37 & 0x20000000) != 0 )
                v58 |= 0x20000000u;
              v60 = *(_DWORD *)(v12 + 160);
              if ( a4 )
                v38 = v58;
              else
                v38 = v58 | v37;
              *(_DWORD *)(v12 + 160) = v38;
              *(_DWORD *)(a9 + 212) = v60 ^ v38;
              if ( v54 )
              {
                NtfsCleanupAttributeContext(0x20000000LL, v67);
                v54 = 0;
              }
              v39 = a3;
              NtfsRemoveDataAttributes(
                (_DWORD)Context,
                *(_QWORD *)(*(_QWORD *)(a9 + 192) + 48LL),
                a5,
                *(_DWORD *)(a9 + 172));
              if ( ((v60 ^ *(_DWORD *)(v12 + 160)) & 0x2000) != 0 )
                NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v36, 0x4000, 0, 0LL, 0LL, 0LL);
            }
            else
            {
              v39 = a3;
            }
            NtfsReplaceAttribute((_DWORD)Context, v39, *((_QWORD *)a2 + 11));
            NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v36, 4, 0, 0LL, *(_QWORD *)(*v36 + 32), 0LL);
            if ( (a8 & 2) != 0 )
            {
              *(_DWORD *)(v12 + 160) |= 0x800u;
              if ( !*(_BYTE *)(*v36 + 444) )
                *(_DWORD *)(v12 + 160) &= ~0x800u;
              *(_DWORD *)(v12 + 160) |= 0x200u;
              if ( *(__int16 *)(*v36 + 444) >= 0 )
                *(_DWORD *)(v12 + 160) &= ~0x200u;
              *(_DWORD *)(a9 + 212) = v60 ^ *(_DWORD *)(v12 + 160);
            }
            v41 = a8 | 8;
            if ( (*(_DWORD *)(a9 + 172) & 0x40) == 0 )
              v41 = a8;
            v56 = NtfsOpenAttribute(
                    (_DWORD)Context,
                    *(_QWORD *)(a9 + 192),
                    v40,
                    v39,
                    v12,
                    a5,
                    (__int64)a6,
                    a7,
                    v61,
                    2,
                    0,
                    v41,
                    0LL,
                    a9 + 120,
                    a9,
                    a9 + 128);
            v35 = a2;
            LOBYTE(v29) = 0;
LABEL_110:
            if ( v54 != (_BYTE)v29 )
            {
              NtfsCleanupAttributeContext(v31, v67);
              LOBYTE(v29) = 0;
            }
            if ( (_BYTE)v29 != 1 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a9 + 120) + 196LL));
              NextChildScb = v59;
            }
            if ( NextChildScb )
              _InterlockedDecrement(NextChildScb + 49);
            _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
            v28 = v56;
            if ( v56 >= 0 )
            {
              *(_DWORD *)(*(_QWORD *)(a9 + 120) + 496LL) |= 0x800u;
              CcPurgeCacheSection(
                *(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(*(_QWORD *)(a9 + 192) + 48LL) + 40LL),
                0LL,
                0,
                0);
              v28 = v57;
              *((_QWORD *)v35 + 7) = a4 != 0 ? 0 : 3;
            }
            return (unsigned int)v28;
          }
          NextChildScb = *(volatile signed __int32 **)(a9 + 120);
          v59 = NextChildScb;
        }
        _InterlockedAdd(NextChildScb + 49, 1u);
        CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v59 + 34) + 16LL), &NtfsLarge0);
        v29 = 0LL;
        if ( !CanFileBeTruncated
          || (v31 = *((_QWORD *)v59 + 64)) != 0
          && (*((_DWORD *)Context + 99) & 0x80008) == 0
          && (v31 = *(_QWORD *)(v31 + 112)) != 0
          && (v45 = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v31 + 16LL), &NtfsLarge0), v29 = 0LL, !v45) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 668842LL);
            LOBYTE(v29) = 0;
          }
          v56 = -1073741245;
LABEL_108:
          v35 = a2;
LABEL_109:
          NextChildScb = v59;
          goto LABEL_110;
        }
        _InterlockedDecrement(NextChildScb + 49);
      }
    }
  }
  return result;
}
