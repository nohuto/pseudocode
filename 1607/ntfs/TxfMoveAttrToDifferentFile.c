/*
 * XREFs of TxfMoveAttrToDifferentFile @ 0x1C01CE328
 * Callers:
 *     TxfMoveAttrInternal @ 0x1C01CE1B4 (TxfMoveAttrInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005398 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsMoveMcb @ 0x1C003D9CC (NtfsMoveMcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009FB1C (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C010D9C4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall TxfMoveAttrToDifferentFile(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, PVOID *a5)
{
  char *v8; // r14
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // rcx
  PSLIST_ENTRY v12; // rax
  signed __int64 v13; // r9
  PSLIST_ENTRY v14; // rax
  __int64 v15; // rcx
  signed __int64 v16; // r9
  PSLIST_ENTRY Scb; // r13
  signed __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // r9
  PSLIST_ENTRY v21; // rbx
  signed __int64 v22; // r9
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
  SIZE_T Length; // [rsp+48h] [rbp-110h]
  size_t Size; // [rsp+58h] [rbp-100h]
  size_t v58; // [rsp+60h] [rbp-F8h]
  size_t v59; // [rsp+60h] [rbp-F8h]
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
  LODWORD(v58) = 0;
  v9 = NtfsLookupInFileRecord(
         (__int64)a1,
         a3,
         (_DWORD *)(a3 + 8),
         *(_DWORD *)v8,
         &ConstantNameB,
         0LL,
         0,
         0LL,
         v58,
         (__int64)v68);
  v69 = v9;
  if ( v8[8] )
  {
    v67 = -1LL;
    if ( !v9 )
    {
      LODWORD(Length) = 0;
      NtfsCreateNonresidentWithValue(
        (__int64)a1,
        a3,
        *(_DWORD *)v8,
        (__int128 *)&ConstantNameB,
        0LL,
        Length,
        *((_WORD *)v8 + 6),
        0LL,
        1,
        0,
        v68);
    }
    Scb = NtfsCreateScb((__int64)a1, a3, *(_DWORD *)v8, (const void **)&ConstantNameB, 0, 0LL, 0LL);
    v62 = (__int64)Scb;
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    _InterlockedAnd((volatile signed __int32 *)&Scb[11].Next + 2, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute((__int64)a1, (__int64)Scb, 0LL, v18);
    NtfsSnapshotScb((__int64)a1, (__int64)Scb);
    if ( !v69 )
    {
      NtfsCleanupAttributeContext(v19, v68);
      memset(v68, 0, 0x58uLL);
      LODWORD(v59) = 0;
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              *((_QWORD *)&Scb[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
              (unsigned int)Scb[15].Next,
              (const UNICODE_STRING *)(&Scb[15].Next + 1),
              0LL,
              0,
              0LL,
              v59,
              (__int64)v68)
        && ((__int64)Scb[31].Next & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(
          (__int64)a1,
          2u,
          2653807,
          v20,
          (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
          *((_QWORD *)&Scb[10].Next + 1));
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900287E6FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 2653807LL);
        NtfsRaiseStatusInternal(
          (__int64)a1,
          -1073741566,
          *((_QWORD *)&Scb[10].Next + 1) + 8,
          *((_QWORD *)&Scb[10].Next + 1),
          2653807LL);
      }
    }
    v21 = NtfsCreateScb((__int64)a1, a2, (int)Scb[15].Next, (const void **)&Scb[15].Next + 1, 0, 0LL, 0LL);
    v61 = (__int64)v21;
    NtfsAcquireExclusiveScbEx(a1, (__int64)v21, 0);
    if ( (*(_DWORD *)(&v21[11].Next + 1) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v21, (__int64)v8, v22);
    NtfsSnapshotScb((__int64)a1, (__int64)v21);
    NtfsPreloadAllocationInternal((__int64)a1, (__int64)v21, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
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
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2653859LL);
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
          NtfsAddAttributeAllocation((__int64)a1, (__int64)Scb, v68, &v66, &v65, 0);
        }
        NtfsWriteFileSizes((__int64)a1, (__int64)Scb, 0LL, 1, 1, 1);
        NtfsDeleteAttributeAllocation((__int64)a1, v61, v40, &v67, a5, 1);
        while ( 1 )
        {
          v41 = *(_QWORD *)(v61 + 168);
          if ( a5[5] )
          {
            LODWORD(Size) = 0;
            v42 = NtfsLookupExternalAttribute(
                    (__int64)a1,
                    v41,
                    *(_DWORD *)(v61 + 240),
                    (const UNICODE_STRING *)(v61 + 248),
                    0LL,
                    0,
                    0LL,
                    Size,
                    (__int64)a5);
          }
          else
          {
            LODWORD(v59) = 0;
            v42 = NtfsLookupInFileRecord(
                    (__int64)a1,
                    v41,
                    0LL,
                    *(_DWORD *)(v61 + 240),
                    (const UNICODE_STRING *)(v61 + 248),
                    0LL,
                    0,
                    0LL,
                    v59,
                    (__int64)a5);
          }
          if ( !v42 )
            break;
          NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(v61 + 168), 3, (int **)a5);
        }
        NtfsCleanupAttributeContext(v43, a5);
        memset(a5, 0, 0x58uLL);
        LODWORD(v59) = 0;
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                *(_QWORD *)(v61 + 168),
                (_DWORD *)(*(_QWORD *)(v61 + 168) + 8LL),
                *(_DWORD *)(v61 + 240),
                (const UNICODE_STRING *)(v61 + 248),
                0LL,
                0,
                0LL,
                v59,
                (__int64)a5)
          && (*(_DWORD *)(v61 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(
            (__int64)a1,
            2u,
            2653942,
            v44,
            (_DWORD *)(*(_QWORD *)(v61 + 168) + 8LL),
            *(_QWORD *)(v61 + 168));
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900287EF6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 2653942LL);
          NtfsRaiseStatusInternal(
            (__int64)a1,
            -1073741566,
            *(_QWORD *)(v61 + 168) + 8,
            *(_QWORD *)(v61 + 168),
            2653942LL);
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
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2653954LL);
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
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2653954LL);
          goto LABEL_123;
        }
        if ( (v46 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2653953LL);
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
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2653953LL);
                *v45 = v51;
              }
              goto LABEL_108;
            }
            if ( (v48 & 0x200) == 0 )
              goto LABEL_107;
            v50 = v49 == v47;
LABEL_104:
            if ( !v50 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2653953LL);
LABEL_107:
            *v45 = v47;
          }
        }
LABEL_108:
        *(_QWORD *)(v61 + 40) = v47;
        goto LABEL_109;
      }
      if ( (v32 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2653860LL);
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
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2653860LL);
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
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2653860LL);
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
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2653859LL);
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
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2653859LL);
    goto LABEL_39;
  }
  if ( v9 )
  {
    LODWORD(Src) = *((_DWORD *)v8 + 4);
    NtfsChangeAttributeValue((__int64)a1, a3, 0, &v8[*((unsigned __int16 *)v8 + 10)], (SIZE_T)Src, 1, 1, 0, 1, v68);
  }
  else
  {
    NtfsCleanupAttributeContext(v10, v68);
    memset(v68, 0, 0x58uLL);
    LODWORD(Length) = *((_DWORD *)v8 + 4);
    NtfsCreateAttributeWithValue(
      (__int64)a1,
      a3,
      *(_DWORD *)v8,
      &ConstantNameB,
      &v8[*((unsigned __int16 *)v8 + 10)],
      Length,
      *((_WORD *)v8 + 6),
      0LL,
      1,
      (PVOID *)v68);
    NtfsCleanupAttributeContext(v11, v68);
    memset(v68, 0, 0x58uLL);
    LODWORD(v60) = 0;
    NtfsLookupInFileRecord(
      (__int64)a1,
      a3,
      (_DWORD *)(a3 + 8),
      *(_DWORD *)v8,
      &ConstantNameB,
      0LL,
      0,
      0LL,
      v60,
      (__int64)v68);
  }
  LODWORD(Srca) = 0;
  NtfsChangeAttributeValue((__int64)a1, a2, 0, 0LL, (SIZE_T)Srca, 1, 1, 0, 1, (__int64 *)a5);
  v12 = NtfsCreateScb((__int64)a1, a3, *(_DWORD *)v8, (const void **)&ConstantNameB, 0, 0LL, 0LL);
  v62 = (__int64)v12;
  if ( v12 )
  {
    _InterlockedAnd((volatile signed __int32 *)&v12[11].Next + 2, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v12, 0LL, v13);
    NtfsAcquireExclusiveScbEx(a1, v62, 0);
    NtfsSnapshotScb((__int64)a1, v62);
  }
  v14 = NtfsCreateScb((__int64)a1, a2, *(_DWORD *)v8, (const void **)&ConstantNameB, 1, 0LL, 0LL);
  v61 = (__int64)v14;
  if ( v14 )
  {
    _InterlockedAnd((volatile signed __int32 *)&v14[11].Next + 2, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v14, (__int64)v8, v16);
    NtfsAcquireExclusiveScbEx(a1, v61, 0);
    NtfsSnapshotScb((__int64)a1, v61);
  }
LABEL_125:
  if ( v61 && *(_QWORD *)(*(_QWORD *)(v61 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream((__int64)a1, v61, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes((__int64)a1, *(_FILE_OBJECT **)(v61 + 264), (struct _CC_FILE_SIZES *)(v61 + 24), v61);
  }
  if ( v61 )
    NtfsWriteFileSizes((__int64)a1, v61, 0LL, 0, 1, 1);
  if ( v62 && *(_QWORD *)(*(_QWORD *)(v62 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream((__int64)a1, v62, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes((__int64)a1, *(_FILE_OBJECT **)(v62 + 264), (struct _CC_FILE_SIZES *)(v62 + 24), v62);
  }
  NtfsCleanupAttributeContext(v15, v68);
}
