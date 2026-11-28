/*
 * XREFs of TxfMoveAttrToDifferentFile @ 0x1C01E72E4
 * Callers:
 *     TxfMoveAttrInternal @ 0x1C01E7168 (TxfMoveAttrInternal.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C00131CC (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsMoveMcb @ 0x1C0040A98 (NtfsMoveMcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00A35F8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C01130D4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall TxfMoveAttrToDifferentFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PVOID *a5)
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
  void *Src; // [rsp+40h] [rbp-118h]
  void *Srca; // [rsp+40h] [rbp-118h]
  size_t Size; // [rsp+48h] [rbp-110h]
  size_t v57; // [rsp+58h] [rbp-100h]
  char v58[8]; // [rsp+60h] [rbp-F8h]
  char v59[8]; // [rsp+60h] [rbp-F8h]
  size_t v60; // [rsp+60h] [rbp-F8h]
  __int64 v61; // [rsp+88h] [rbp-D0h]
  __int64 v62; // [rsp+90h] [rbp-C8h]
  UNICODE_STRING ConstantNameB; // [rsp+98h] [rbp-C0h] BYREF
  __int64 *v64; // [rsp+A8h] [rbp-B0h]
  __int64 v65; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 v66; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 v67; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v68[12]; // [rsp+D0h] [rbp-88h] BYREF
  char v69; // [rsp+178h] [rbp+20h]

  v8 = (char *)*a5;
  memset(v68, 0, 0x58uLL);
  ConstantNameB.Buffer = (PWCH)&v8[*((unsigned __int16 *)v8 + 5)];
  ConstantNameB.Length = 2 * (unsigned __int8)v8[9];
  ConstantNameB.MaximumLength = ConstantNameB.Length;
  *(_DWORD *)v58 = 0;
  v9 = NtfsLookupInFileRecord(
         a1,
         a3,
         (_DWORD *)(a3 + 8),
         *(_DWORD *)v8,
         &ConstantNameB,
         0LL,
         0,
         0LL,
         *(size_t *)v58,
         (__int64)v68);
  v69 = v9;
  if ( v8[8] )
  {
    v67 = -1LL;
    if ( !v9 )
    {
      LODWORD(Size) = 0;
      NtfsCreateNonresidentWithValue(
        a1,
        a3,
        *(_DWORD *)v8,
        (__int128 *)&ConstantNameB,
        0LL,
        Size,
        *((_WORD *)v8 + 6),
        0LL,
        1,
        0,
        (__int64)v68);
    }
    Scb = NtfsCreateScb(a1, a3, *(_DWORD *)v8, (const void **)&ConstantNameB, 0, 0LL, 0LL);
    v62 = (__int64)Scb;
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    _InterlockedAnd((volatile signed __int32 *)&Scb[11].Next + 2, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL, v18);
    NtfsSnapshotScb(a1, (__int64)Scb);
    if ( !v69 )
    {
      NtfsCleanupAttributeContext(v19, v68);
      memset(v68, 0, 0x58uLL);
      *(_DWORD *)v59 = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)&Scb[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
              (int)Scb[15].Next,
              (PCUNICODE_STRING)(&Scb[15].Next + 1),
              0LL,
              0,
              0LL,
              *(size_t *)v59,
              (__int64)v68)
        && ((__int64)Scb[31].Next & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(
          a1,
          2u,
          2653725,
          v20,
          (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
          *((_QWORD *)&Scb[10].Next + 1));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287E1DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2653725LL);
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          *((_QWORD *)&Scb[10].Next + 1) + 8,
          *((_QWORD *)&Scb[10].Next + 1),
          2653725LL);
      }
    }
    v21 = NtfsCreateScb(a1, a2, (int)Scb[15].Next, (const void **)&Scb[15].Next + 1, 0, 0LL, 0LL);
    v61 = (__int64)v21;
    NtfsAcquireExclusiveScbEx(a1, (__int64)v21, 0);
    if ( (*(_DWORD *)(&v21[11].Next + 1) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)v21, (__int64)v8, v22);
    NtfsSnapshotScb(a1, (__int64)v21);
    NtfsPreloadAllocation(a1, (__int64)v21, 0LL, 0x7FFFFFFFFFFFFFFFLL);
    NtfsMoveMcb((__int64)v21, (__int64)Scb);
    HIDWORD(Scb[27].Next) = HIDWORD(v21[27].Next);
    *((_WORD *)&Scb[27].Next + 6) = *((_WORD *)&v21[27].Next + 6);
    *((_BYTE *)&Scb[27].Next + 14) = *((_BYTE *)&v21[27].Next + 14);
    v23 = (signed __int64 *)&Scb[28];
    Scb[28].Next = v21[28].Next;
    *((_QWORD *)&Scb[28].Next + 1) = *((_QWORD *)&v21[28].Next + 1);
    v24 = (__int64 *)(&Scb[1].Next + 1);
    v64 = (__int64 *)(&Scb[1].Next + 1);
    *((_QWORD *)&Scb[1].Next + 1) = *((_QWORD *)&v21[1].Next + 1);
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2653777LL);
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
        v34 = *(_QWORD *)(v61 + 32);
      if ( v34 <= v31 )
      {
LABEL_69:
        Scb[2].Next = *(_SLIST_ENTRY **)(v61 + 32);
        v39 = *v24;
        if ( *v24 )
        {
          v66 = 0LL;
          v65 = v39 >> LOBYTE(Scb[11].Next[30].Next);
          NtfsAddAttributeAllocation(a1, (__int64)Scb, (PVOID *)v68, &v66, &v65, 0);
        }
        NtfsWriteFileSizes(a1, (__int64)Scb, 0LL, 1, 1, 1);
        NtfsDeleteAttributeAllocation(a1, v61, v40, &v67, a5, 1);
        while ( 1 )
        {
          v41 = *(_QWORD *)(v61 + 168);
          if ( a5[5] )
          {
            LODWORD(v57) = 0;
            v42 = NtfsLookupExternalAttribute(
                    a1,
                    v41,
                    *(_DWORD *)(v61 + 240),
                    (const UNICODE_STRING *)(v61 + 248),
                    0LL,
                    0,
                    0LL,
                    v57,
                    (__int64)a5);
          }
          else
          {
            *(_DWORD *)v59 = 0;
            v42 = NtfsLookupInFileRecord(
                    a1,
                    v41,
                    0LL,
                    *(_DWORD *)(v61 + 240),
                    (PCUNICODE_STRING)(v61 + 248),
                    0LL,
                    0,
                    0LL,
                    *(size_t *)v59,
                    (__int64)a5);
          }
          if ( !v42 )
            break;
          NtfsDeleteAttributeRecord(a1, *(_QWORD *)(v61 + 168), 3, a5);
        }
        NtfsCleanupAttributeContext(v43, a5);
        memset(a5, 0, 0x58uLL);
        *(_DWORD *)v59 = 0;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(v61 + 168),
                (_DWORD *)(*(_QWORD *)(v61 + 168) + 8LL),
                *(_DWORD *)(v61 + 240),
                (PCUNICODE_STRING)(v61 + 248),
                0LL,
                0,
                0LL,
                *(size_t *)v59,
                (__int64)a5)
          && (*(_DWORD *)(v61 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(
            a1,
            2u,
            2653860,
            v44,
            (_DWORD *)(*(_QWORD *)(v61 + 168) + 8LL),
            *(_QWORD *)(v61 + 168));
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287EA4LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2653860LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v61 + 168) + 8, *(_QWORD *)(v61 + 168), 2653860LL);
        }
        v45 = (signed __int64 *)(v61 + 448);
        *(_QWORD *)(v61 + 448) = 0LL;
        *(_QWORD *)(v61 + 24) = 0LL;
        v46 = *(_DWORD *)(v61 + 184);
        if ( (v46 & 0x20000) == 0 || *(__int64 *)(v61 + 32) >= 0 )
          goto LABEL_109;
        v47 = *v45;
        if ( *v45 > 0 )
          v47 = 0LL;
        if ( v47 <= *(_QWORD *)(v61 + 40) )
        {
LABEL_109:
          *(_QWORD *)(v61 + 32) = 0LL;
          if ( (*(_DWORD *)(v61 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2653872LL);
          v52 = *(_DWORD *)(v61 + 184);
          if ( (v52 & 0x20000) == 0 )
            goto LABEL_124;
          v15 = *v45;
          if ( *v45 >= 0 )
          {
            if ( *(__int64 *)(v61 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v61 + 272) + 16LL) && v15 <= 0 )
              goto LABEL_124;
            if ( (v52 & 0x200) == 0 )
            {
LABEL_123:
              *v45 = 0LL;
LABEL_124:
              *(_QWORD *)(v61 + 40) = 0LL;
              *(_QWORD *)(v61 + 456) = 0LL;
              goto LABEL_125;
            }
            v53 = v15 == 0;
          }
          else
          {
            v53 = (*(_DWORD *)(v61 + 184) & 0x200) == 0;
          }
          if ( !v53 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2653872LL);
          goto LABEL_123;
        }
        if ( (v46 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2653871LL);
        v48 = *(_DWORD *)(v61 + 184);
        if ( (v48 & 0x20000) != 0 )
        {
          v49 = *v45;
          if ( *v45 < v47 )
          {
            v50 = (*(_DWORD *)(v61 + 184) & 0x200) == 0;
            goto LABEL_104;
          }
          if ( *(_QWORD *)(v61 + 40) > v47 )
          {
            v15 = *(_QWORD *)(v61 + 272);
            if ( *(_QWORD *)(v15 + 16) && v47 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v51 = (v47 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v51 < v49 )
              {
                if ( (v48 & 0x200) != 0 && v49 != v51 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2653871LL);
                *v45 = v51;
              }
              goto LABEL_108;
            }
            if ( (v48 & 0x200) == 0 )
              goto LABEL_107;
            v50 = v49 == v47;
LABEL_104:
            if ( !v50 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2653871LL);
LABEL_107:
            *v45 = v47;
          }
        }
LABEL_108:
        *(_QWORD *)(v61 + 40) = v47;
        goto LABEL_109;
      }
      if ( (v32 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2653778LL);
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
              if ( (v35 & 0x200) != 0 && v36 != v38 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2653778LL);
              *v23 = v38;
            }
            v24 = v64;
            goto LABEL_68;
          }
          if ( (v35 & 0x200) == 0 )
            goto LABEL_66;
          v37 = v36 == v34;
LABEL_63:
          if ( !v37 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2653778LL);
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
        if ( (v25 & 0x200) != 0 && v26 != v29 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2653777LL);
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
    if ( !v28 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2653777LL);
    goto LABEL_39;
  }
  if ( v9 )
  {
    LODWORD(Src) = *((_DWORD *)v8 + 4);
    NtfsChangeAttributeValue(a1, a3, 0, &v8[*((unsigned __int16 *)v8 + 10)], (SIZE_T)Src, 1, 1, 0, 1, v68);
  }
  else
  {
    NtfsCleanupAttributeContext(v10, v68);
    memset(v68, 0, 0x58uLL);
    LODWORD(Size) = *((_DWORD *)v8 + 4);
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      *(_DWORD *)v8,
      &ConstantNameB,
      &v8[*((unsigned __int16 *)v8 + 10)],
      Size,
      *((_WORD *)v8 + 6),
      0LL,
      1,
      (PVOID *)v68);
    NtfsCleanupAttributeContext(v11, v68);
    memset(v68, 0, 0x58uLL);
    LODWORD(v60) = 0;
    NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v8, &ConstantNameB, 0LL, 0, 0LL, v60, (__int64)v68);
  }
  LODWORD(Srca) = 0;
  NtfsChangeAttributeValue(a1, a2, 0, 0LL, (SIZE_T)Srca, 1, 1, 0, 1, (__int64 *)a5);
  v12 = NtfsCreateScb(a1, a3, *(_DWORD *)v8, (const void **)&ConstantNameB, 0, 0LL, 0LL);
  v62 = (__int64)v12;
  if ( v12 )
  {
    _InterlockedAnd((volatile signed __int32 *)&v12[11].Next + 2, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute(a1, (__int64)v12, 0LL, v13);
    NtfsAcquireExclusiveScbEx(a1, v62, 0);
    NtfsSnapshotScb(a1, v62);
  }
  v14 = NtfsCreateScb(a1, a2, *(_DWORD *)v8, (const void **)&ConstantNameB, 1, 0LL, 0LL);
  v61 = (__int64)v14;
  if ( v14 )
  {
    _InterlockedAnd((volatile signed __int32 *)&v14[11].Next + 2, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute(a1, (__int64)v14, (__int64)v8, v16);
    NtfsAcquireExclusiveScbEx(a1, v61, 0);
    NtfsSnapshotScb(a1, v61);
  }
LABEL_125:
  if ( v61 && *(_QWORD *)(*(_QWORD *)(v61 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, v61, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v61 + 264), (struct _CC_FILE_SIZES *)(v61 + 24), v61);
  }
  if ( v61 )
    NtfsWriteFileSizes(a1, v61, 0LL, 0, 1, 1);
  if ( v62 && *(_QWORD *)(*(_QWORD *)(v62 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, v62, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v62 + 264), (struct _CC_FILE_SIZES *)(v62 + 24), v62);
  }
  NtfsCleanupAttributeContext(v15, v68);
}
