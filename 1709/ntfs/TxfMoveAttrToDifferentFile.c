/*
 * XREFs of TxfMoveAttrToDifferentFile @ 0x1C01F8378
 * Callers:
 *     TxfMoveAttrInternal @ 0x1C01F81FC (TxfMoveAttrInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0016A74 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsMoveMcb @ 0x1C004500C (NtfsMoveMcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00FC31C (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0141308 (NtfsDeleteAttributeAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfMoveAttrToDifferentFile(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, PVOID *a5)
{
  char *v8; // r14
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // rcx
  PSLIST_ENTRY v12; // rax
  int v13; // r9d
  PSLIST_ENTRY v14; // rax
  __int64 v15; // rcx
  int v16; // r9d
  PSLIST_ENTRY Scb; // r13
  int v18; // r9d
  __int64 v19; // rcx
  __int64 v20; // r9
  PSLIST_ENTRY v21; // rbx
  int v22; // r9d
  signed __int64 *v23; // r12
  __int64 *v24; // r14
  int v25; // edx
  signed __int64 v26; // r8
  signed __int64 v27; // rcx
  bool v28; // zf
  signed __int64 v29; // rcx
  unsigned __int64 v30; // rax
  signed __int64 v31; // rdx
  int v32; // ecx
  _SLIST_ENTRY *Next; // rax
  signed __int64 v34; // rbx
  int v35; // r8d
  signed __int64 v36; // rdx
  bool v37; // zf
  signed __int64 v38; // r14
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rdx
  char v42; // al
  __int64 v43; // rcx
  __int64 v44; // r9
  signed __int64 *v45; // r14
  int v46; // eax
  __int64 v47; // rdi
  int v48; // r8d
  signed __int64 v49; // rdx
  bool v50; // zf
  signed __int64 v51; // r12
  int v52; // edx
  bool v53; // zf
  size_t Size; // [rsp+48h] [rbp-110h]
  size_t v55; // [rsp+58h] [rbp-100h]
  __int64 v56; // [rsp+88h] [rbp-D0h]
  __int64 v57; // [rsp+90h] [rbp-C8h]
  UNICODE_STRING v58; // [rsp+98h] [rbp-C0h] BYREF
  __int64 *v59; // [rsp+A8h] [rbp-B0h]
  __int64 v60; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 v61; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v63[12]; // [rsp+D0h] [rbp-88h] BYREF
  char v64; // [rsp+178h] [rbp+20h]

  v8 = (char *)*a5;
  memset(v63, 0, 0x58uLL);
  v58.Buffer = (PWCH)&v8[*((unsigned __int16 *)v8 + 5)];
  v58.Length = 2 * (unsigned __int8)v8[9];
  v58.MaximumLength = v58.Length;
  v9 = NtfsLookupInFileRecord((__int64)a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v8, &v58, 0LL, 0, 0LL, 0, (__int64)v63);
  v64 = v9;
  if ( v8[8] )
  {
    v62 = -1LL;
    if ( !v9 )
    {
      LODWORD(Size) = 0;
      NtfsCreateNonresidentWithValue(
        a1,
        a3,
        *(_DWORD *)v8,
        (__int128 *)&v58,
        0LL,
        Size,
        *((_WORD *)v8 + 6),
        0LL,
        1,
        0,
        v63);
    }
    Scb = NtfsCreateScb((__int64)a1, a3, *(_DWORD *)v8, (const void **)&v58, 0, 0LL, 0LL);
    v57 = (__int64)Scb;
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    _InterlockedAnd((volatile signed __int32 *)&Scb[11].Next + 2, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute((__int64)a1, (__int64)Scb, 0LL, v18);
    NtfsSnapshotScb((__int64)a1, (__int64)Scb);
    if ( !v64 )
    {
      NtfsCleanupAttributeContext(v19, v63);
      memset(v63, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              *((_QWORD *)&Scb[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
              (int)Scb[15].Next,
              (PCUNICODE_STRING)(&Scb[15].Next + 1),
              0LL,
              0,
              0LL,
              0,
              (__int64)v63)
        && ((__int64)Scb[31].Next & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2u,
          2653748,
          v20,
          (int *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
          *((_QWORD *)&Scb[10].Next + 1),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900287E34LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2653748LL);
        NtfsRaiseStatusInternal(
          (__int64)a1,
          -1073741566,
          *((_QWORD *)&Scb[10].Next + 1) + 8,
          *((_QWORD *)&Scb[10].Next + 1),
          2653748LL);
      }
    }
    v21 = NtfsCreateScb((__int64)a1, a2, (int)Scb[15].Next, (const void **)&Scb[15].Next + 1, 0, 0LL, 0LL);
    v56 = (__int64)v21;
    NtfsAcquireExclusiveScbEx(a1, (__int64)v21, 0);
    if ( (*(_DWORD *)(&v21[11].Next + 1) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v21, (__int64)v8, v22);
    NtfsSnapshotScb((__int64)a1, (__int64)v21);
    NtfsPreloadAllocation((__int64)a1, (__int64)v21, 0LL, 0x7FFFFFFFFFFFFFFFLL);
    NtfsMoveMcb((__int64)v21, (__int64)Scb);
    HIDWORD(Scb[27].Next) = HIDWORD(v21[27].Next);
    *((_WORD *)&Scb[27].Next + 6) = *((_WORD *)&v21[27].Next + 6);
    *((_BYTE *)&Scb[27].Next + 14) = *((_BYTE *)&v21[27].Next + 14);
    v23 = (signed __int64 *)&Scb[28];
    Scb[28].Next = v21[28].Next;
    *((_QWORD *)&Scb[28].Next + 1) = *((_QWORD *)&v21[28].Next + 1);
    v24 = (__int64 *)(&Scb[1].Next + 1);
    v59 = (__int64 *)(&Scb[1].Next + 1);
    *((_QWORD *)&Scb[1].Next + 1) = *((_QWORD *)&v21[1].Next + 1);
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2653800LL);
    v25 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v25 & 0x20000) == 0 )
    {
LABEL_41:
      v31 = *((_QWORD *)&v21[2].Next + 1);
      *((_QWORD *)&Scb[2].Next + 1) = v31;
      v32 = *((_DWORD *)&Scb[11].Next + 2);
      if ( (v32 & 0x20000) == 0 )
        goto LABEL_69;
      Next = v21[2].Next;
      if ( (__int64)Scb[2].Next >= (__int64)Next )
        goto LABEL_69;
      v34 = *v23;
      if ( (__int64)Next < *v23 )
        v34 = *(_QWORD *)(v56 + 32);
      if ( v34 <= v31 )
      {
LABEL_69:
        Scb[2].Next = *(_SLIST_ENTRY **)(v56 + 32);
        v39 = *v24;
        if ( *v24 )
        {
          v61 = 0LL;
          v60 = v39 >> LOBYTE(Scb[11].Next[30].Next);
          NtfsAddAttributeAllocation((__int64)a1, (__int64)Scb, (__int64)v63, &v61, &v60, 0);
        }
        NtfsWriteFileSizes((__int64)a1, (__int64)Scb, 0LL, 1, 1, 1);
        NtfsDeleteAttributeAllocation((__int64)a1, v56, v40, &v62, a5, 1);
        while ( 1 )
        {
          v41 = *(_QWORD *)(v56 + 168);
          if ( a5[5] )
          {
            LODWORD(v55) = 0;
            v42 = NtfsLookupExternalAttribute(
                    (__int64)a1,
                    v41,
                    *(_DWORD *)(v56 + 240),
                    (const UNICODE_STRING *)(v56 + 248),
                    0LL,
                    0,
                    0LL,
                    v55,
                    (__int64)a5);
          }
          else
          {
            v42 = NtfsLookupInFileRecord(
                    (__int64)a1,
                    v41,
                    0LL,
                    *(_DWORD *)(v56 + 240),
                    (PCUNICODE_STRING)(v56 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)a5);
          }
          if ( !v42 )
            break;
          NtfsDeleteAttributeRecord(a1, *(_QWORD *)(v56 + 168), 3, (int **)a5);
        }
        NtfsCleanupAttributeContext(v43, a5);
        memset(a5, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                *(_QWORD *)(v56 + 168),
                (_DWORD *)(*(_QWORD *)(v56 + 168) + 8LL),
                *(_DWORD *)(v56 + 240),
                (PCUNICODE_STRING)(v56 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)a5)
          && (*(_DWORD *)(v56 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)a1,
            2u,
            2653883,
            v44,
            (int *)(*(_QWORD *)(v56 + 168) + 8LL),
            *(_QWORD *)(v56 + 168),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900287EBBLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2653883LL);
          NtfsRaiseStatusInternal(
            (__int64)a1,
            -1073741566,
            *(_QWORD *)(v56 + 168) + 8,
            *(_QWORD *)(v56 + 168),
            2653883LL);
        }
        v45 = (signed __int64 *)(v56 + 448);
        *(_QWORD *)(v56 + 448) = 0LL;
        *(_QWORD *)(v56 + 24) = 0LL;
        v46 = *(_DWORD *)(v56 + 184);
        if ( (v46 & 0x20000) == 0 || *(__int64 *)(v56 + 32) >= 0 )
          goto LABEL_109;
        v47 = *v45;
        if ( *v45 > 0 )
          v47 = 0LL;
        if ( v47 <= *(_QWORD *)(v56 + 40) )
        {
LABEL_109:
          *(_QWORD *)(v56 + 32) = 0LL;
          if ( (*(_DWORD *)(v56 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2653895LL);
          v52 = *(_DWORD *)(v56 + 184);
          if ( (v52 & 0x20000) == 0 )
            goto LABEL_124;
          v15 = *v45;
          if ( *v45 >= 0 )
          {
            if ( *(__int64 *)(v56 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v56 + 272) + 16LL) && v15 <= 0 )
              goto LABEL_124;
            if ( (v52 & 0x200) == 0 )
            {
LABEL_123:
              *v45 = 0LL;
LABEL_124:
              *(_QWORD *)(v56 + 40) = 0LL;
              *(_QWORD *)(v56 + 456) = 0LL;
              goto LABEL_125;
            }
            v53 = v15 == 0;
          }
          else
          {
            v53 = (*(_DWORD *)(v56 + 184) & 0x200) == 0;
          }
          if ( !v53 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653895LL);
          goto LABEL_123;
        }
        if ( (v46 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2653894LL);
        v48 = *(_DWORD *)(v56 + 184);
        if ( (v48 & 0x20000) != 0 )
        {
          v49 = *v45;
          if ( *v45 < v47 )
          {
            v50 = (*(_DWORD *)(v56 + 184) & 0x200) == 0;
            goto LABEL_104;
          }
          if ( *(_QWORD *)(v56 + 40) > v47 )
          {
            v15 = *(_QWORD *)(v56 + 272);
            if ( *(_QWORD *)(v15 + 16) && v47 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v51 = (v47 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v51 < v49 )
              {
                if ( (v48 & 0x200) != 0 && v49 != v51 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653894LL);
                *v45 = v51;
              }
              goto LABEL_108;
            }
            if ( (v48 & 0x200) == 0 )
              goto LABEL_107;
            v50 = v49 == v47;
LABEL_104:
            if ( !v50 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653894LL);
LABEL_107:
            *v45 = v47;
          }
        }
LABEL_108:
        *(_QWORD *)(v56 + 40) = v47;
        goto LABEL_109;
      }
      if ( (v32 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2653801LL);
      v35 = *((_DWORD *)&Scb[11].Next + 2);
      if ( (v35 & 0x20000) != 0 )
      {
        v36 = *v23;
        if ( *v23 < v34 )
        {
          v37 = (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) == 0;
          goto LABEL_63;
        }
        if ( *((_QWORD *)&Scb[2].Next + 1) > v34 )
        {
          if ( Scb[17].Next[1].Next && v34 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v38 = (v34 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v38 < v36 )
            {
              if ( (v35 & 0x200) != 0 && v36 != v38 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653801LL);
              *v23 = v38;
            }
            v24 = v59;
            goto LABEL_68;
          }
          if ( (v35 & 0x200) == 0 )
            goto LABEL_66;
          v37 = v36 == v34;
LABEL_63:
          if ( !v37 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653801LL);
LABEL_66:
          *v23 = v34;
        }
      }
LABEL_68:
      *((_QWORD *)&Scb[2].Next + 1) = v34;
      goto LABEL_69;
    }
    v26 = *v23;
    v27 = *((_QWORD *)&v21[2].Next + 1);
    if ( *v23 >= v27 )
    {
      if ( *((_QWORD *)&Scb[2].Next + 1) <= v27 )
        goto LABEL_41;
      if ( Scb[17].Next[1].Next && v27 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v29 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v29 >= v26 )
          goto LABEL_41;
        if ( (v25 & 0x200) != 0 && v26 != v29 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653800LL);
        v30 = (*((_QWORD *)&v21[2].Next + 1) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_40;
      }
      if ( (v25 & 0x200) == 0 )
      {
LABEL_39:
        v30 = *((_QWORD *)&v21[2].Next + 1);
LABEL_40:
        *v23 = v30;
        goto LABEL_41;
      }
      v28 = v26 == v27;
    }
    else
    {
      v28 = (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) == 0;
    }
    if ( !v28 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2653800LL);
    goto LABEL_39;
  }
  if ( v9 )
  {
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      (__int64)a1,
      a3,
      0,
      &v8[*((unsigned __int16 *)v8 + 10)],
      *((_DWORD *)v8 + 4),
      1u,
      1,
      0,
      1,
      v63);
  }
  else
  {
    NtfsCleanupAttributeContext(v10, v63);
    memset(v63, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(
      (__int64)a1,
      a3,
      *(_DWORD *)v8,
      &v58,
      &v8[*((unsigned __int16 *)v8 + 10)],
      *((_DWORD *)v8 + 4),
      *((_WORD *)v8 + 6),
      0LL,
      1,
      (unsigned int **)v63);
    NtfsCleanupAttributeContext(v11, v63);
    memset(v63, 0, 0x58uLL);
    NtfsLookupInFileRecord((__int64)a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v8, &v58, 0LL, 0, 0LL, 0, (__int64)v63);
  }
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_((__int64)a1, a2, 0, 0LL, 0, 1u, 1, 0, 1, (__int64 *)a5);
  v12 = NtfsCreateScb((__int64)a1, a3, *(_DWORD *)v8, (const void **)&v58, 0, 0LL, 0LL);
  v57 = (__int64)v12;
  if ( v12 )
  {
    _InterlockedAnd((volatile signed __int32 *)&v12[11].Next + 2, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v12, 0LL, v13);
    NtfsAcquireExclusiveScbEx(a1, v57, 0);
    NtfsSnapshotScb((__int64)a1, v57);
  }
  v14 = NtfsCreateScb((__int64)a1, a2, *(_DWORD *)v8, (const void **)&v58, 1, 0LL, 0LL);
  v56 = (__int64)v14;
  if ( v14 )
  {
    _InterlockedAnd((volatile signed __int32 *)&v14[11].Next + 2, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v14, (__int64)v8, v16);
    NtfsAcquireExclusiveScbEx(a1, v56, 0);
    NtfsSnapshotScb((__int64)a1, v56);
  }
LABEL_125:
  if ( v56 && *(_QWORD *)(*(_QWORD *)(v56 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream((__int64)a1, v56, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes((__int64)a1, *(_FILE_OBJECT **)(v56 + 264), (struct _CC_FILE_SIZES *)(v56 + 24), v56);
  }
  if ( v56 )
    NtfsWriteFileSizes((__int64)a1, v56, 0LL, 0, 1, 1);
  if ( v57 && *(_QWORD *)(*(_QWORD *)(v57 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream((__int64)a1, v57, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes((__int64)a1, *(_FILE_OBJECT **)(v57 + 264), (struct _CC_FILE_SIZES *)(v57 + 24), v57);
  }
  NtfsCleanupAttributeContext(v15, v63);
}
