/*
 * XREFs of NtfsFindStartingNode @ 0x1C00CDB30
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001AAD0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0097A14 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00CEBA0 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindPrefix @ 0x1C00CF780 (NtfsFindPrefix.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C00D8228 (NtfsOpenFcbById.c)
 *     NtfsParseNameForCreate @ 0x1C00F1F38 (NtfsParseNameForCreate.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C01452DC (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsIsReparseRequired @ 0x1C018A770 (NtfsIsReparseRequired.c)
 */

__int64 __fastcall NtfsFindStartingNode(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        _WORD *a4,
        int *a5,
        __int64 *a6,
        _QWORD *a7,
        unsigned __int16 *a8)
{
  int v11; // r10d
  __int64 v12; // r11
  __int64 v13; // rdi
  unsigned __int16 *v14; // r12
  __int128 v15; // xmm0
  __int64 v16; // r8
  __int64 result; // rax
  __int64 v18; // r9
  int v19; // eax
  int v20; // ecx
  unsigned int v21; // ecx
  int v22; // r9d
  int v23; // ecx
  unsigned __int16 v24; // si
  int v25; // eax
  int v26; // r14d
  int v27; // ecx
  char *PoolWithTag; // rdi
  char *v29; // rdi
  __int64 v30; // rsi
  __int64 v31; // rcx
  unsigned __int16 v32; // ax
  __int16 v33; // cx
  int v34; // edx
  __int64 v35; // rdi
  int v36; // ecx
  int v37; // r9d
  unsigned int v38; // ecx
  __int64 v39; // rax
  _WORD *v40; // rdx
  __int64 v41; // r8
  unsigned int v42; // r9d
  __int64 v43; // r10
  unsigned int v44; // ecx
  __int64 v45; // r8
  __int64 v46; // rax
  int v47; // ecx
  __int64 v48; // rdi
  unsigned __int16 v49; // ax
  bool v50; // zf
  _WORD *v51; // rax
  PSLIST_ENTRY Scb; // rsi
  struct _FAST_MUTEX *v53; // rdi
  int v54; // r8d
  __int64 PrefixHashEntry; // rax
  __int64 v56; // rdx
  int v57; // r9d
  __int64 Prefix; // rax
  int v59; // eax
  __int64 v60; // rsi
  __int64 v61; // r9
  __int16 v62; // cx
  __int16 v63; // ax
  unsigned __int16 v64; // cx
  int v65; // r8d
  int v66; // eax
  __int64 v67; // rdx
  _WORD *v68; // rcx
  const void *v69; // rdx
  __int64 v70; // rdx
  int v71; // r9d
  __int64 v72; // rdi
  __int64 v73; // rdx
  __int64 v74; // rax
  __int64 v75; // r14
  __int64 v76; // rsi
  int v77; // r15d
  int v78; // r12d
  __int64 v79; // r13
  __int64 v80; // rax
  int v81; // r10d
  int v82; // eax
  int v83; // eax
  int v84; // [rsp+28h] [rbp-C0h]
  unsigned __int8 v85; // [rsp+40h] [rbp-A8h]
  unsigned __int16 v86; // [rsp+42h] [rbp-A6h]
  __int64 v87; // [rsp+48h] [rbp-A0h]
  unsigned int v88; // [rsp+50h] [rbp-98h]
  __int64 v89; // [rsp+58h] [rbp-90h]
  __int64 v90; // [rsp+60h] [rbp-88h]
  _DWORD *v91; // [rsp+70h] [rbp-78h]
  _SLIST_ENTRY *v92; // [rsp+80h] [rbp-68h]
  __int128 v93[4]; // [rsp+A0h] [rbp-48h] BYREF

  v87 = *(_QWORD *)(a1 + 64);
  v11 = 1;
  v12 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v13 = 0LL;
  v90 = 0LL;
  v14 = a8 + 8;
  v86 = 0;
  *a4 = 0;
  v15 = *(_OWORD *)(*((_QWORD *)a8 + 6) + 88LL);
  *(_OWORD *)a8 = v15;
  *((_OWORD *)a8 + 1) = v15;
  *((_QWORD *)a8 + 5) = 0LL;
  v16 = *(_QWORD *)(*((_QWORD *)a8 + 6) + 64LL);
  v89 = v16;
  v85 = *(_BYTE *)(*((_QWORD *)a8 + 22) + 19LL);
  if ( v16 )
  {
    if ( *a8 && **((_WORD **)a8 + 1) == 58 && (unsigned __int8)(*(_BYTE *)(*((_QWORD *)a8 + 22) + 19LL) - 2) <= 1u )
      *(_DWORD *)(a1 + 4) |= 0x10000u;
    if ( *a8 && **((_WORD **)a8 + 1) == 92 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 676855LL);
      return 3221225485LL;
    }
    v18 = *(_QWORD *)(v16 + 24);
    v92 = (_SLIST_ENTRY *)v18;
    if ( !v18 )
      goto LABEL_33;
    v87 = *(_QWORD *)(v18 + 176);
    v13 = *(_QWORD *)(v16 + 32);
    v90 = v13;
    v12 = *(_QWORD *)(v18 + 168);
    v91 = (_DWORD *)v12;
    v19 = *(_DWORD *)(v87 + 4);
    if ( (v19 & 1) == 0 && (!v13 || *(_BYTE *)(v13 + 88) != 4 || (v19 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v13 || (v11 = *(unsigned __int8 *)(v13 + 88), ((v11 - 1) & 0xFFFFFFFB) == 0) )
    {
LABEL_33:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 676873LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(v18 + 496) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 676881LL);
      return 3221225480LL;
    }
    if ( (*(_DWORD *)(v13 + 4) & 2) == 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) != 0 || *a8 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 676908LL);
          return 3221225485LL;
        }
        return 3221225485LL;
      }
      *(_OWORD *)a4 = *(_OWORD *)(v18 + 248);
      *a5 = *(_DWORD *)(v18 + 240);
    }
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v13 + 100);
    if ( (*(_DWORD *)(v13 + 4) & 8) != 0 )
      *((_DWORD *)a8 + 40) |= 0x40u;
    if ( (*(_DWORD *)(v13 + 4) & 0x20000) != 0 )
      *((_DWORD *)a8 + 40) |= 1u;
  }
  if ( *a8 )
  {
    if ( v11 == 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 676962LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
  }
  else if ( v11 == 1 || v11 == 4 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 676953LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 676953LL);
  }
  v20 = *((_DWORD *)a8 + 40);
  if ( (v20 & 0x50) == 0 && (v20 & 0x20) != 0 && *a8 && **((_WORD **)a8 + 1) != 58 )
  {
    if ( v16 )
    {
      if ( v11 == 3 )
      {
LABEL_53:
        v21 = v20 | 0x400;
        goto LABEL_55;
      }
    }
    else if ( *v14 > 2u && *(_WORD *)(*((_QWORD *)a8 + 3) + 2LL) != 58 )
    {
      goto LABEL_53;
    }
  }
  v21 = v20 & 0xFFFFFBFF;
LABEL_55:
  *((_DWORD *)a8 + 40) = v21;
  if ( v16 )
  {
    *((_QWORD *)a8 + 14) = v12;
    v22 = 24;
    if ( (*((_DWORD *)a8 + 40) & 0x400) == 0 )
      v22 = 8;
    NtfsAcquireFcbWithPaging(a1, v12, 0LL, v22);
    v16 = v89;
  }
  v23 = *((_DWORD *)a8 + 40);
  if ( (v23 & 0x40) != 0 )
  {
    v30 = v90;
    if ( (v23 & 0x20) == 0 )
    {
      v88 = *v14;
      goto LABEL_95;
    }
    goto LABEL_93;
  }
  if ( v16 )
  {
    if ( !*a8 || *(_WORD *)(v13 + 16) == 2 || (v24 = 2, **((_WORD **)a8 + 1) == 58) )
      v24 = 0;
    v25 = *(unsigned __int16 *)(v13 + 16);
    v86 = v24 + v25;
    v26 = v24;
    v27 = v24 + v25 + *a8;
    if ( (v27 & 0xFFFF0000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 677059LL);
      return 3221225523LL;
    }
    *v14 = v27;
    a8[9] = v27;
    if ( (_WORD)v27 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, (unsigned __int16)v27, 0x4346744Eu);
      *((_QWORD *)a8 + 3) = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 677082LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 677082LL);
      }
      memmove(PoolWithTag, *(const void **)(v90 + 24), *(unsigned __int16 *)(v90 + 16));
      v29 = &PoolWithTag[*(unsigned __int16 *)(v90 + 16)];
      if ( v24 )
      {
        *(_WORD *)v29 = 92;
        v29 += 2;
      }
      if ( *a8 )
        memmove(v29, *((const void **)a8 + 1), *a8);
      v16 = v89;
    }
    else
    {
      *((_QWORD *)a8 + 3) = 0LL;
    }
    v30 = v90;
    if ( (*((_DWORD *)a8 + 40) & 0x20) != 0 )
      v88 = v26 + *(unsigned __int16 *)(v90 + 16);
    else
      v88 = *v14;
    goto LABEL_95;
  }
  if ( !*a8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 677138LL);
    return 3221225530LL;
  }
  if ( **((_WORD **)a8 + 1) != 92 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 677142LL);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v30 = v90;
  if ( (v23 & 0x20) != 0 )
  {
LABEL_93:
    v88 = 0;
    goto LABEL_95;
  }
  v88 = *v14;
LABEL_95:
  v31 = *((_QWORD *)a8 + 22);
  if ( (*(_BYTE *)(v31 + 2) & 4) != 0 )
  {
    if ( (*(_DWORD *)(v31 + 16) & 0x200000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 677191LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v32 = *v14;
    a8[9] = a8[8];
    a8[42] = v32;
    if ( !*a8 || **((_WORD **)a8 + 1) == 58 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 677215LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    if ( *v14 != 2 || **((_WORD **)a8 + 3) != 92 )
    {
      v33 = (*v14 >> 1) - 2;
      if ( v33 >= 0 )
      {
        while ( *(_WORD *)(*((_QWORD *)a8 + 3) + 2LL * v33) != 92 )
        {
          if ( --v33 < 0 )
            goto LABEL_108;
        }
        *v14 = 2 * v33;
      }
LABEL_108:
      if ( v33 >= 0 )
      {
        if ( !v33 )
          *v14 = 2;
      }
      else
      {
        *v14 = 0;
      }
    }
    if ( !v16 && (*v14 <= 2u || *(_WORD *)(*((_QWORD *)a8 + 3) + 2LL) == 58) )
      *((_DWORD *)a8 + 40) &= ~0x400u;
  }
  *((_DWORD *)a8 + 40) |= 0x2000u;
  while ( 1 )
  {
    v34 = 45;
    v35 = *((_QWORD *)a8 + 6);
    *a6 = 0LL;
    if ( (*((_DWORD *)a8 + 40) & 0x2000) == 0 )
    {
      if ( !(unsigned __int8)NtfsParseNameForCreate(a1, a3, v35 + 88, a8, v14, a8, a4, a5) )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225523LL;
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 677299LL);
        return 3221225523LL;
      }
      v36 = *(_DWORD *)(a1 + 4);
      if ( (v36 & 0x10000) == 0 && *a4 && (unsigned __int8)(v85 - 2) <= 1u )
        *(_DWORD *)(a1 + 4) = v36 | 0x10000;
      if ( v89 )
      {
        if ( (v91[1] & 0x100) != 0
          && (*((_DWORD *)a8 + 40) & 0x40) != 0
          && a8[9]
          && !*v14
          && **((_WORD **)a8 + 3) == 58
          && (unsigned int)(v91[2] - 12) > 3 )
        {
          *((_QWORD *)a8 + 14) = v91;
          NtfsAcquireFcbWithPaging(a1, (__int64)v91, 0LL, 8);
          NtfsAcquireParentForSystemFile(a1, v91);
        }
        else
        {
          *((_QWORD *)a8 + 14) = v91;
          v37 = 24;
          if ( (*((_DWORD *)a8 + 40) & 0x400) == 0 )
            v37 = 8;
          NtfsAcquireFcbWithPaging(a1, (__int64)v91, 0LL, v37);
        }
      }
      v34 = 45;
    }
    if ( (*((_DWORD *)a8 + 40) & 0x20) == 0 || (v38 = v88, v88 >= *v14) )
    {
      v41 = v87;
      goto LABEL_156;
    }
    v39 = *((_QWORD *)a8 + 1);
    if ( v39 != *((_QWORD *)a8 + 3) )
    {
      *((_QWORD *)a8 + 5) = v39;
      a8[17] = *a8;
LABEL_148:
      a8[16] = *v14 - v86;
      goto LABEL_149;
    }
    if ( v85 <= 5u && _bittest(&v34, v85) )
    {
      a8[17] = *a8;
      if ( !*((_QWORD *)a8 + 5) )
        *((_QWORD *)a8 + 5) = ExAllocatePoolWithTag((POOL_TYPE)17, a8[1], 0x4346744Eu);
      memmove(*((void **)a8 + 5), *((const void **)a8 + 3), a8[9]);
      v38 = v88;
      goto LABEL_148;
    }
LABEL_149:
    v40 = (_WORD *)(*((_QWORD *)a8 + 3) + v38);
    v41 = v87;
    v42 = *(_DWORD *)(v87 + 796);
    v43 = *(_QWORD *)(v87 + 800);
    v44 = (unsigned __int16)(*v14 - v38) >> 1;
    if ( v44 )
    {
      v45 = v44;
      do
      {
        v46 = (unsigned __int16)*v40;
        if ( (unsigned int)v46 < v42 )
          *v40 = *(_WORD *)(v43 + 2 * v46);
        ++v40;
        --v45;
      }
      while ( v45 );
      v41 = v87;
    }
LABEL_156:
    *(_OWORD *)a3 = *(_OWORD *)v14;
    *((_DWORD *)a8 + 25) = 0;
    *((_DWORD *)a8 + 23) = 0;
    if ( !*(_WORD *)(v35 + 88) || (v47 = *((_DWORD *)a8 + 40), (v47 & 0x10) != 0) && **(_WORD **)(v35 + 96) != 58 )
    {
      v61 = v89;
      if ( v89 )
      {
        *a6 = *(_QWORD *)(v30 + 72);
        if ( *(_WORD *)(v35 + 88) )
        {
          if ( (*((_DWORD *)a8 + 40) & 0x40) != 0 )
            goto LABEL_203;
          v62 = *(_WORD *)(v30 + 16);
          v63 = 2;
          if ( v62 == 2 )
            v63 = 0;
          v64 = v63 + v62;
          *((_QWORD *)a3 + 1) += v64;
          v60 = v87;
          if ( *a3 >= v64 )
            *a3 -= v64;
          else
            *a3 = 0;
          goto LABEL_204;
        }
        *a3 = 0;
      }
      else
      {
        *a6 = *(_QWORD *)(v41 + 232);
        *((_QWORD *)a3 + 1) += 2LL;
        *a3 -= 2;
      }
LABEL_203:
      v60 = v87;
      goto LABEL_204;
    }
    v48 = v89;
    if ( v89 )
    {
      if ( (v47 & 0x40) == 0 )
      {
        *((_QWORD *)a3 + 1) += *(unsigned __int16 *)(v30 + 16);
        v49 = *(_WORD *)(v30 + 16);
        v50 = *a3 == v49;
        *a3 -= v49;
        if ( !v50 )
        {
          v51 = (_WORD *)*((_QWORD *)a3 + 1);
          if ( *v51 == 92 )
          {
            *((_QWORD *)a3 + 1) = v51 + 1;
            *a3 -= 2;
          }
        }
      }
      *a6 = *(_QWORD *)(v30 + 72);
      Scb = v92;
      if ( !*a3 && (*((_DWORD *)a8 + 40) & 0x400) != 0 )
      {
        v53 = (struct _FAST_MUTEX *)(v41 + 624);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v41 + 624));
        ++*(_DWORD *)(*((_QWORD *)a8 + 14) + 28LL);
        KeReleaseGuardedMutex(v53);
        NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 14));
        NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 14), 0LL, 0);
        KeAcquireGuardedMutex(v53);
        --*(_DWORD *)(*((_QWORD *)a8 + 14) + 28LL);
        KeReleaseGuardedMutex(v53);
        *((_DWORD *)a8 + 40) &= ~0x400u;
        v48 = v89;
      }
    }
    else
    {
      *a6 = *(_QWORD *)(v41 + 232);
      Scb = *(PSLIST_ENTRY *)(v41 + 32);
      *((_QWORD *)a3 + 1) += 2LL;
      *a3 -= 2;
    }
    *a7 = 0LL;
    if ( (*((_DWORD *)a8 + 40) & 0x400) != 0 )
    {
      v54 = 0;
      if ( v48 )
        v54 = (int)Scb;
      PrefixHashEntry = NtfsFindPrefixHashEntry(a1, (int)v87 + 4984, v54, v85, (__int64)a8, (__int64)a3);
      if ( PrefixHashEntry )
      {
        *a6 = PrefixHashEntry;
        *((_DWORD *)a8 + 40) |= 0x200u;
        if ( !*a3 )
          goto LABEL_187;
        Scb = NtfsCreateScb(a1, *((_QWORD *)a8 + 14), 160, (const void **)&NtfsFileNameIndex, 1, 0LL, 0LL);
      }
    }
    if ( !*a3 || !Scb )
      goto LABEL_187;
    if ( !*((_QWORD *)a8 + 14) )
    {
      v56 = *(_QWORD *)(*(_QWORD *)(v87 + 32) + 168LL);
      *((_QWORD *)a8 + 14) = v56;
      if ( (*((_DWORD *)a8 + 40) & 0x400) != 0 )
        v57 = 16;
      else
        v57 = 0;
      NtfsAcquireFcbWithPaging(a1, v56, 0LL, v57);
    }
    v93[0] = *(_OWORD *)a3;
    Prefix = NtfsFindPrefix(a1, (__int64)v93, (__int64)a3);
    if ( Prefix )
    {
      *a6 = Prefix;
    }
    else if ( !v48
           || **((_WORD **)a3 + 1) == 58
           || (*(_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 160LL) & 0x10000000) == 0 )
    {
      goto LABEL_187;
    }
    *((_DWORD *)a8 + 40) |= 0x200u;
LABEL_187:
    v59 = *((_DWORD *)a8 + 40);
    if ( (v59 & 0x400) == 0 || v85 == 1 || (v59 & 0x200) != 0 && (unsigned __int8)NtfsIsReparseRequired(a1, a8, a3) )
    {
      v61 = v89;
      goto LABEL_203;
    }
    v60 = v87;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v87 + 624));
    ++*(_DWORD *)(*((_QWORD *)a8 + 14) + 28LL);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v87 + 624));
    NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 14));
    NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 14), 0LL, 8);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v87 + 624));
    --*(_DWORD *)(*((_QWORD *)a8 + 14) + 28LL);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v87 + 624));
    *((_DWORD *)a8 + 40) &= ~0x400u;
    v61 = v89;
LABEL_204:
    if ( !*a3 )
      break;
    v65 = *((_DWORD *)a8 + 40);
    if ( (v65 & 0x2000) == 0 )
      break;
    v66 = (*a3 >> 1) - 1;
    if ( v66 < 0 )
      break;
    v67 = v66;
    v68 = (_WORD *)(*((_QWORD *)a3 + 1) + 2LL * v66);
    while ( *v68 != 58 )
    {
      --v68;
      if ( --v67 < 0 )
        goto LABEL_216;
    }
    *((_DWORD *)a8 + 40) = v65 & 0xFFFFDFFF;
    v69 = (const void *)*((_QWORD *)a8 + 5);
    if ( v69 )
    {
      memmove((void *)(*((_QWORD *)a8 + 3) + v86), v69, a8[17]);
      *((_DWORD *)a8 + 8) = 0;
    }
    v70 = *((_QWORD *)a8 + 14);
    if ( v70 )
    {
      NtfsReleaseFcbWithPaging(a1, v70);
      *((_QWORD *)a8 + 14) = 0LL;
    }
    *a7 = 0LL;
    v30 = v90;
  }
LABEL_216:
  if ( !*((_QWORD *)a8 + 14) )
  {
    if ( v61 )
      *((_QWORD *)a8 + 14) = v91;
    else
      *((_QWORD *)a8 + 14) = *(_QWORD *)(*(_QWORD *)(v60 + 32) + 168LL);
    v71 = 24;
    if ( (*((_DWORD *)a8 + 40) & 0x400) == 0 )
      v71 = 8;
    NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 14), 0LL, v71);
  }
  v72 = *((_QWORD *)a8 + 14);
  v73 = *a6;
  if ( (*a6
     && ((*(_DWORD *)(v73 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v73 + 208) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v73 + 40) + 4LL) & 0x20) != 0)
     || !*(_WORD *)(v72 + 172))
    && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(a1, a8, *((_QWORD *)a8 + 14)) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 677888LL);
    return 3221225558LL;
  }
  *(_OWORD *)(*((_QWORD *)a8 + 6) + 88LL) = *(_OWORD *)v14;
  if ( *a3 )
  {
    if ( !*a6 )
      return 0LL;
    result = 0LL;
    if ( (*(_BYTE *)(*(_QWORD *)(*a6 + 208) + 65LL) & 3) == 2 )
      *((_DWORD *)a8 + 40) |= 1u;
    return result;
  }
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    v81 = a1;
  }
  else if ( *a6 && (v74 = *(_QWORD *)(*a6 + 24)) != 0 && *(int *)(*(_QWORD *)(v74 + 168) + 160LL) < 0 )
  {
    v81 = a1;
LABEL_255:
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v72 + 280) + 132LL), 4, 4) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 677929LL);
      return 3221225506LL;
    }
  }
  else
  {
    v75 = *((_QWORD *)a8 + 23);
    v76 = *(_QWORD *)(v72 + 296);
    v77 = 0;
    v78 = 0;
    v79 = 0LL;
    if ( !v75 )
      v75 = 1LL;
    if ( v76 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v76 + 136), 1u);
      if ( (*(_DWORD *)(v76 + 4) & 0x200000) != 0 )
        LOBYTE(v77) = *(_WORD *)(v72 + 172) != 0;
      v78 = *(_DWORD *)(v76 + 20);
      v80 = *(_QWORD *)(v76 + 24);
      if ( v80 )
        v79 = *(_QWORD *)(v80 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v76 + 136));
    }
    v81 = a1;
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    {
      v82 = *(unsigned __int16 *)(v72 + 172);
    }
    else
    {
      if ( v75 == 1 || v75 != v79 )
        v83 = *(unsigned __int16 *)(v72 + 172) - v78;
      else
        v83 = *(unsigned __int16 *)(v72 + 172);
      v82 = v83 - v77;
    }
    if ( !v82 )
      goto LABEL_255;
  }
  if ( *a4 <= 0x1FEu )
  {
    v84 = *a5;
    if ( (*((_DWORD *)a8 + 40) & 0x40) != 0 )
    {
      result = NtfsOpenFcbById(v81, (__int64)a4, v84, (__int64)a8);
      if ( (_DWORD)result != 259 && (_DWORD)result != 871 && (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) == 0 )
        *(_WORD *)(*((_QWORD *)a8 + 6) + 90LL) = 0;
    }
    else
    {
      return NtfsOpenExistingPrefixFcb(v81, (__int64)a4, v84, (__int64)a8);
    }
  }
  else
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225523LL;
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 677939LL);
    return 3221225523LL;
  }
  return result;
}
