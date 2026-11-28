/*
 * XREFs of NtfsFindStartingNode @ 0x1C00C6F30
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C0008EC0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C009DE00 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsFindPrefix @ 0x1C00C5BB0 (NtfsFindPrefix.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00C62E0 (NtfsFindPrefixHashEntry.c)
 *     NtfsOpenFcbById @ 0x1C00F0058 (NtfsOpenFcbById.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F2F80 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsParseNameForCreate @ 0x1C010CF38 (NtfsParseNameForCreate.c)
 *     NtfsReleaseFcbTable @ 0x1C01172F8 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C011730C (NtfsAcquireFcbTableShared.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C015AEDC (TxfCheckOpenThroughDeletedComponent.c)
 */

__int64 __fastcall NtfsFindStartingNode(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        _WORD *a4,
        int *a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7,
        unsigned __int16 *a8)
{
  int v10; // r10d
  __int64 v11; // r11
  __int64 v12; // rdi
  unsigned __int16 *v13; // rsi
  __int128 v14; // xmm0
  __int64 v15; // r14
  __int64 result; // rax
  __int64 v17; // r8
  int v18; // eax
  unsigned int *v19; // r15
  int v20; // ecx
  unsigned int v21; // ecx
  int v22; // r9d
  unsigned int v23; // ecx
  unsigned __int16 v24; // si
  int v25; // eax
  int v26; // r14d
  int v27; // ecx
  char *PoolWithTag; // rdi
  char *v29; // rdi
  __int64 v30; // rcx
  unsigned __int16 v31; // ax
  __int16 v32; // cx
  int v33; // ecx
  __int64 v34; // rdi
  int v35; // ecx
  int v36; // r9d
  __int64 v37; // rax
  _WORD *v38; // rdx
  __int64 v39; // r14
  unsigned int v40; // r9d
  __int64 v41; // r10
  unsigned int v42; // ecx
  __int64 v43; // r8
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdx
  bool v47; // zf
  unsigned __int16 v48; // ax
  PWCH Buffer; // rax
  __int64 *v50; // rdi
  PSLIST_ENTRY Scb; // rsi
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // rcx
  char *v56; // r8
  __int64 PrefixHashEntry; // rax
  __int64 v58; // rdx
  int v59; // r9d
  unsigned __int16 *Prefix; // rax
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // r9
  __int16 v66; // ax
  __int16 v67; // cx
  USHORT v68; // cx
  __int64 v69; // r8
  int v70; // eax
  __int64 v71; // rdx
  WCHAR *v72; // rcx
  const void *v73; // rdx
  __int64 v74; // rdx
  int v75; // r9d
  __int64 v76; // rdi
  __int64 v77; // r8
  unsigned __int16 *v78; // rdx
  __int64 v79; // rax
  __int64 v80; // r14
  __int64 v81; // rsi
  int v82; // r15d
  int v83; // r12d
  __int64 v84; // r13
  __int64 v85; // rax
  int v86; // r10d
  int v87; // eax
  int v88; // eax
  int v89; // [rsp+28h] [rbp-B0h]
  unsigned __int8 v90; // [rsp+40h] [rbp-98h]
  unsigned __int16 v91; // [rsp+42h] [rbp-96h]
  unsigned int v92; // [rsp+44h] [rbp-94h]
  __int64 v93; // [rsp+48h] [rbp-90h]
  __int64 v94; // [rsp+50h] [rbp-88h]
  __int64 v95; // [rsp+58h] [rbp-80h]
  __int64 v96; // [rsp+68h] [rbp-70h]
  __int64 v97; // [rsp+70h] [rbp-68h]
  _SLIST_ENTRY *v98; // [rsp+78h] [rbp-60h]
  UNICODE_STRING v99; // [rsp+90h] [rbp-48h] BYREF

  v96 = *(_QWORD *)(a1 + 64);
  v94 = v96;
  v10 = 1;
  v11 = 0LL;
  v97 = 0LL;
  v98 = 0LL;
  v12 = 0LL;
  v95 = 0LL;
  v13 = a8 + 8;
  v91 = 0;
  *a4 = 0;
  v14 = *(_OWORD *)(*((_QWORD *)a8 + 6) + 88LL);
  *(_OWORD *)a8 = v14;
  *((_OWORD *)a8 + 1) = v14;
  *((_QWORD *)a8 + 5) = 0LL;
  v15 = *(_QWORD *)(*((_QWORD *)a8 + 6) + 64LL);
  v93 = v15;
  v90 = *(_BYTE *)(*((_QWORD *)a8 + 24) + 19LL);
  if ( v15 )
  {
    if ( *a8 && **((_WORD **)a8 + 1) == 58 && (unsigned __int8)(*(_BYTE *)(*((_QWORD *)a8 + 24) + 19LL) - 2) <= 1u )
      *(_DWORD *)(a1 + 4) |= 0x10000u;
    if ( *a8 && **((_WORD **)a8 + 1) == 92 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 676848LL);
      return 3221225485LL;
    }
    v17 = *(_QWORD *)(v15 + 24);
    v98 = (_SLIST_ENTRY *)v17;
    if ( !v17 )
      goto LABEL_33;
    v96 = *(_QWORD *)(v17 + 176);
    v94 = v96;
    v12 = *(_QWORD *)(v15 + 32);
    v95 = v12;
    v11 = *(_QWORD *)(v17 + 168);
    v97 = v11;
    v18 = *(_DWORD *)(v96 + 4);
    if ( (v18 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v18 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v12 || (v10 = *(unsigned __int8 *)(v12 + 88), ((v10 - 1) & 0xFFFFFFFB) == 0) )
    {
LABEL_33:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 676866LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(v17 + 496) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 676874LL);
      return 3221225480LL;
    }
    if ( (*(_DWORD *)(v12 + 4) & 2) == 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a8 + 24) + 2LL) & 4) != 0 || *a8 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 676901LL);
          return 3221225485LL;
        }
        return 3221225485LL;
      }
      *(_OWORD *)a4 = *(_OWORD *)(v17 + 248);
      *a5 = *(_DWORD *)(v17 + 240);
    }
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v12 + 100);
    if ( (*(_DWORD *)(v12 + 4) & 8) != 0 )
      *((_DWORD *)a8 + 43) |= 0x40u;
    if ( (*(_DWORD *)(v12 + 4) & 0x20000) != 0 )
      *((_DWORD *)a8 + 43) |= 1u;
  }
  if ( *a8 )
  {
    if ( v10 == 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 676955LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
  }
  else if ( v10 == 1 || v10 == 4 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 676946LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 676946LL);
  }
  v19 = (unsigned int *)(a8 + 86);
  v20 = *((_DWORD *)a8 + 43);
  if ( (v20 & 0x50) == 0 && (v20 & 0x20) != 0 && *a8 && **((_WORD **)a8 + 1) != 58 )
  {
    if ( v15 )
    {
      if ( v10 == 3 )
      {
LABEL_53:
        v21 = v20 | 0x400;
        goto LABEL_55;
      }
    }
    else if ( *v13 > 2u && *(_WORD *)(*((_QWORD *)a8 + 3) + 2LL) != 58 )
    {
      goto LABEL_53;
    }
  }
  v21 = v20 & 0xFFFFFBFF;
LABEL_55:
  *v19 = v21;
  if ( v15 )
  {
    *((_QWORD *)a8 + 14) = v11;
    v22 = 24;
    if ( (*v19 & 0x400) == 0 )
      v22 = 8;
    NtfsAcquireFcbWithPaging(a1, v11, 0LL, v22);
  }
  v23 = *v19;
  if ( (*v19 & 0x40) != 0 )
  {
    if ( (v23 & 0x20) == 0 )
      goto LABEL_95;
    goto LABEL_94;
  }
  if ( !v15 )
  {
    if ( !*a8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 677131LL);
      return 3221225530LL;
    }
    if ( **((_WORD **)a8 + 1) != 92 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 677135LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    if ( (v23 & 0x20) == 0 )
    {
      v92 = *v13;
      goto LABEL_96;
    }
LABEL_94:
    v92 = 0;
    goto LABEL_96;
  }
  if ( !*a8 || *(_WORD *)(v12 + 16) == 2 || **((_WORD **)a8 + 1) == 58 )
    v24 = 0;
  else
    v24 = 2;
  v25 = *(unsigned __int16 *)(v12 + 16);
  v91 = v24 + v25;
  v26 = v24;
  v27 = v24 + v25 + *a8;
  if ( (v27 & 0xFFFF0000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 677052LL);
    return 3221225523LL;
  }
  a8[8] = v27;
  a8[9] = v27;
  if ( (_WORD)v27 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, (unsigned __int16)v27, 0x4346744Eu);
    *((_QWORD *)a8 + 3) = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 677075LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 677075LL);
    }
    memmove(PoolWithTag, *(const void **)(v95 + 24), *(unsigned __int16 *)(v95 + 16));
    v29 = &PoolWithTag[*(unsigned __int16 *)(v95 + 16)];
    if ( v24 )
    {
      *(_WORD *)v29 = 92;
      v29 += 2;
    }
    if ( *a8 )
      memmove(v29, *((const void **)a8 + 1), *a8);
    v12 = v95;
    v13 = a8 + 8;
  }
  else
  {
    v13 = a8 + 8;
    *((_QWORD *)a8 + 3) = 0LL;
  }
  if ( (*v19 & 0x20) == 0 )
  {
    v15 = v93;
LABEL_95:
    v92 = *v13;
    goto LABEL_96;
  }
  v92 = v26 + *(unsigned __int16 *)(v12 + 16);
  v15 = v93;
LABEL_96:
  v30 = *((_QWORD *)a8 + 24);
  if ( (*(_BYTE *)(v30 + 2) & 4) != 0 )
  {
    if ( (*(_DWORD *)(v30 + 16) & 0x200000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 677184LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v31 = *v13;
    v13[1] = *v13;
    a8[42] = v31;
    if ( !*a8 || **((_WORD **)a8 + 1) == 58 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 677208LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    if ( *v13 != 2 || **((_WORD **)v13 + 1) != 92 )
    {
      v32 = (*v13 >> 1) - 2;
      if ( v32 >= 0 )
      {
        while ( *(_WORD *)(*((_QWORD *)v13 + 1) + 2LL * v32) != 92 )
        {
          if ( --v32 < 0 )
            goto LABEL_109;
        }
        *v13 = 2 * v32;
      }
LABEL_109:
      if ( v32 >= 0 )
      {
        if ( !v32 )
          *v13 = 2;
      }
      else
      {
        *v13 = 0;
      }
    }
    if ( !v15 && (*v13 <= 2u || *(_WORD *)(*((_QWORD *)v13 + 1) + 2LL) == 58) )
      *v19 &= ~0x400u;
  }
  *v19 |= 0x2000u;
  while ( 1 )
  {
    v33 = 45;
    v34 = *((_QWORD *)a8 + 6);
    *a6 = 0LL;
    if ( (*v19 & 0x2000) == 0 )
    {
      if ( !(unsigned __int8)NtfsParseNameForCreate(a1, a3, v34 + 88, a8, v13, a8, a4, a5) )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225523LL;
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 677292LL);
        return 3221225523LL;
      }
      v35 = *(_DWORD *)(a1 + 4);
      if ( (v35 & 0x10000) == 0 && *a4 && (unsigned __int8)(v90 - 2) <= 1u )
        *(_DWORD *)(a1 + 4) = v35 | 0x10000;
      if ( v15 )
      {
        if ( (*(_DWORD *)(v97 + 4) & 0x100) != 0
          && (*v19 & 0x40) != 0
          && v13[1]
          && !*v13
          && **((_WORD **)v13 + 1) == 58
          && (unsigned int)(*(_DWORD *)(v97 + 8) - 12) > 3 )
        {
          *((_QWORD *)a8 + 14) = v97;
          NtfsAcquireFcbWithPaging(a1, v97, 0LL, 8);
          NtfsAcquireParentForSystemFile(a1, v97);
        }
        else
        {
          *((_QWORD *)a8 + 14) = v97;
          v36 = 24;
          if ( (*v19 & 0x400) == 0 )
            v36 = 8;
          NtfsAcquireFcbWithPaging(a1, v97, 0LL, v36);
        }
      }
      v33 = 45;
    }
    if ( (*v19 & 0x20) == 0 || v92 >= *v13 )
    {
      v39 = v96;
      goto LABEL_157;
    }
    v37 = *((_QWORD *)a8 + 1);
    if ( v37 != *((_QWORD *)v13 + 1) )
    {
      *((_QWORD *)a8 + 5) = v37;
      a8[17] = *a8;
LABEL_149:
      a8[16] = *v13 - v91;
      goto LABEL_150;
    }
    if ( v90 <= 5u && _bittest(&v33, v90) )
    {
      a8[17] = *a8;
      if ( !*((_QWORD *)a8 + 5) )
        *((_QWORD *)a8 + 5) = ExAllocatePoolWithTag((POOL_TYPE)17, a8[1], 0x4346744Eu);
      memmove(*((void **)a8 + 5), *((const void **)v13 + 1), v13[1]);
      goto LABEL_149;
    }
LABEL_150:
    v38 = (_WORD *)(*((_QWORD *)v13 + 1) + v92);
    v39 = v96;
    v40 = *(_DWORD *)(v96 + 844);
    v41 = *(_QWORD *)(v96 + 848);
    v42 = (unsigned __int16)(*v13 - v92) >> 1;
    if ( v42 )
    {
      v43 = v42;
      do
      {
        v44 = (unsigned __int16)*v38;
        if ( (unsigned int)v44 < v40 )
          *v38 = *(_WORD *)(v41 + 2 * v44);
        ++v38;
        --v43;
      }
      while ( v43 );
    }
LABEL_157:
    *a3 = *(UNICODE_STRING *)v13;
    *((_DWORD *)a8 + 25) = 0;
    *((_DWORD *)a8 + 23) = 0;
    if ( *(_WORD *)(v34 + 88) )
    {
      v45 = *v19;
      if ( (v45 & 0x10) == 0 || **(_WORD **)(v34 + 96) == 58 )
      {
        v46 = v93;
        if ( v93 )
        {
          v47 = (v45 & 0x40) == 0;
          v45 = v95;
          if ( v47 )
          {
            a3->Buffer = (PWCH)((char *)a3->Buffer + *(unsigned __int16 *)(v95 + 16));
            v48 = *(_WORD *)(v95 + 16);
            v47 = a3->Length == v48;
            a3->Length -= v48;
            if ( !v47 )
            {
              Buffer = a3->Buffer;
              if ( *Buffer == 92 )
              {
                a3->Buffer = Buffer + 1;
                a3->Length -= 2;
              }
            }
          }
          v50 = (__int64 *)a6;
          *a6 = *(unsigned __int16 **)(v95 + 72);
          Scb = v98;
          if ( !a3->Length && (*v19 & 0x400) != 0 )
          {
            NtfsAcquireFcbTableShared(v95, v39);
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 14) + 28LL));
            NtfsReleaseFcbTable(v52, v94);
            NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 14), v53);
            NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 14), 0LL, 0);
            NtfsAcquireFcbTableShared(v54, v94);
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 14) + 28LL));
            v39 = v94;
            v96 = v94;
            NtfsReleaseFcbTable(v55, v94);
            *v19 &= ~0x400u;
            v50 = (__int64 *)a6;
            v46 = v93;
          }
        }
        else
        {
          v50 = (__int64 *)a6;
          *a6 = *(unsigned __int16 **)(v39 + 232);
          Scb = *(PSLIST_ENTRY *)(v39 + 32);
          ++a3->Buffer;
          a3->Length -= 2;
        }
        *a7 = 0LL;
        if ( (*v19 & 0x400) != 0 )
        {
          v56 = 0LL;
          if ( v46 )
            v56 = (char *)Scb;
          PrefixHashEntry = NtfsFindPrefixHashEntry(a1, (int *)(v39 + 5032), v56, v90, (__int64)a8, &a3->Length);
          if ( PrefixHashEntry )
          {
            *v50 = PrefixHashEntry;
            *v19 |= 0x200u;
            if ( !a3->Length )
              goto LABEL_188;
            Scb = NtfsCreateScb(a1, *((_QWORD *)a8 + 14), 160, (const void **)&NtfsFileNameIndex, 1, 0LL, 0LL);
          }
        }
        if ( !a3->Length || !Scb )
          goto LABEL_188;
        if ( !*((_QWORD *)a8 + 14) )
        {
          v58 = *(_QWORD *)(*(_QWORD *)(v39 + 32) + 168LL);
          *((_QWORD *)a8 + 14) = v58;
          if ( (*v19 & 0x400) != 0 )
            v59 = 16;
          else
            v59 = 0;
          NtfsAcquireFcbWithPaging(a1, v58, 0LL, v59);
        }
        v99 = *a3;
        Prefix = NtfsFindPrefix(a1, (__int64)Scb, (__int64 *)a8 + 14, a7, &v99, (_DWORD *)a8 + 43, a3);
        if ( Prefix )
        {
          *a6 = Prefix;
        }
        else if ( !v93 || *a3->Buffer == 58 || (*(_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 160LL) & 0x10000000) == 0 )
        {
          goto LABEL_188;
        }
        *v19 |= 0x200u;
LABEL_188:
        if ( (*v19 & 0x400) != 0 && v90 != 1 )
        {
          NtfsAcquireFcbTableShared(v45, v39);
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 14) + 28LL));
          NtfsReleaseFcbTable(v61, v94);
          NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 14), v62);
          NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 14), 0LL, 8);
          NtfsAcquireFcbTableShared(v63, v94);
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 14) + 28LL));
          v39 = v94;
          v96 = v94;
          NtfsReleaseFcbTable(v64, v94);
          *v19 &= ~0x400u;
        }
        v13 = a8 + 8;
        v65 = v93;
        goto LABEL_202;
      }
    }
    v65 = v93;
    if ( v93 )
    {
      *a6 = *(unsigned __int16 **)(v95 + 72);
      if ( *(_WORD *)(v34 + 88) )
      {
        if ( (*v19 & 0x40) == 0 )
        {
          v66 = *(_WORD *)(v95 + 16);
          v67 = 2;
          if ( v66 == 2 )
            v67 = 0;
          v68 = v66 + v67;
          a3->Buffer = (PWCH)((char *)a3->Buffer + v68);
          if ( a3->Length >= v68 )
            a3->Length -= v68;
          else
            a3->Length = 0;
        }
      }
      else
      {
        a3->Length = 0;
      }
    }
    else
    {
      *a6 = *(unsigned __int16 **)(v39 + 232);
      ++a3->Buffer;
      a3->Length -= 2;
    }
LABEL_202:
    if ( !a3->Length )
      break;
    v69 = *v19;
    if ( (v69 & 0x2000) == 0 )
      break;
    v70 = (a3->Length >> 1) - 1;
    if ( v70 < 0 )
      break;
    v71 = v70;
    v72 = &a3->Buffer[v70];
    while ( *v72 != 58 )
    {
      --v72;
      if ( --v71 < 0 )
        goto LABEL_214;
    }
    LODWORD(v69) = v69 & 0xFFFFDFFF;
    *v19 = v69;
    v73 = (const void *)*((_QWORD *)a8 + 5);
    if ( v73 )
    {
      memmove((void *)(*((_QWORD *)v13 + 1) + v91), v73, a8[17]);
      *((_DWORD *)a8 + 8) = 0;
    }
    v74 = *((_QWORD *)a8 + 14);
    if ( v74 )
    {
      NtfsReleaseFcbWithPaging(a1, v74, v69);
      *((_QWORD *)a8 + 14) = 0LL;
    }
    *a7 = 0LL;
    v15 = v93;
  }
LABEL_214:
  if ( !*((_QWORD *)a8 + 14) )
  {
    if ( v65 )
      *((_QWORD *)a8 + 14) = v97;
    else
      *((_QWORD *)a8 + 14) = *(_QWORD *)(*(_QWORD *)(v39 + 32) + 168LL);
    v75 = 24;
    if ( (*((_DWORD *)a8 + 43) & 0x400) == 0 )
      v75 = 8;
    NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 14), 0LL, v75);
  }
  v76 = *((_QWORD *)a8 + 14);
  v77 = (__int64)a6;
  v78 = *a6;
  if ( (*a6
     && ((*((_DWORD *)v78 + 1) & 1) != 0
      || (*(_BYTE *)(*((_QWORD *)v78 + 26) + 65LL) & 3) != 0 && (*(_DWORD *)(*((_QWORD *)v78 + 5) + 4LL) & 0x20) != 0)
     || !*(_WORD *)(v76 + 172))
    && *a8 )
  {
    if ( !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(a1, a8, *((_QWORD *)a8 + 14)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 677854LL);
      return 3221225558LL;
    }
    v77 = (__int64)a6;
  }
  *(_OWORD *)(*((_QWORD *)a8 + 6) + 88LL) = *(_OWORD *)v13;
  if ( a3->Length )
  {
    if ( !*(_QWORD *)v77 )
      return 0LL;
    result = 0LL;
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v77 + 208LL) + 65LL) & 3) == 2 )
      *((_DWORD *)a8 + 43) |= 1u;
    return result;
  }
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    v86 = a1;
  }
  else if ( *(_QWORD *)v77
         && (v79 = *(_QWORD *)(*(_QWORD *)v77 + 24LL)) != 0
         && *(int *)(*(_QWORD *)(v79 + 168) + 160LL) < 0 )
  {
    v86 = a1;
LABEL_255:
    if ( *a8 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v76 + 288) + 132LL), 4, 4) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 677900LL);
      return 3221225506LL;
    }
  }
  else
  {
    v80 = *((_QWORD *)a8 + 25);
    v81 = *(_QWORD *)(v76 + 304);
    v82 = 0;
    v83 = 0;
    v84 = 0LL;
    if ( !v80 )
      v80 = 1LL;
    if ( v81 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v81 + 136), 1u);
      if ( (*(_DWORD *)(v81 + 4) & 0x200000) != 0 )
        LOBYTE(v82) = *(_WORD *)(v76 + 172) != 0;
      v83 = *(_DWORD *)(v81 + 20);
      v85 = *(_QWORD *)(v81 + 24);
      if ( v85 )
        v84 = *(_QWORD *)(v85 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v81 + 136));
    }
    v86 = a1;
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    {
      v87 = *(unsigned __int16 *)(v76 + 172);
    }
    else
    {
      if ( v80 == 1 || v80 != v84 )
        v88 = *(unsigned __int16 *)(v76 + 172) - v83;
      else
        v88 = *(unsigned __int16 *)(v76 + 172);
      v87 = v88 - v82;
    }
    if ( !v87 )
      goto LABEL_255;
  }
  if ( *a4 <= 0x1FEu )
  {
    v89 = *a5;
    if ( (*((_DWORD *)a8 + 43) & 0x40) != 0 )
    {
      result = NtfsOpenFcbById(v86, (__int64)a4, v89, (__int64)a8);
      if ( (_DWORD)result != 259 && (_DWORD)result != 871 && (*(_BYTE *)(*((_QWORD *)a8 + 24) + 2LL) & 4) == 0 )
        *(_WORD *)(*((_QWORD *)a8 + 6) + 90LL) = 0;
    }
    else
    {
      return NtfsOpenExistingPrefixFcb(v86, (__int64)a4, v89, (__int64)a8);
    }
  }
  else
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225523LL;
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 677911LL);
    return 3221225523LL;
  }
  return result;
}
