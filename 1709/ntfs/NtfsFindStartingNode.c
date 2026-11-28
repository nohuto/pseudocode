/*
 * XREFs of NtfsFindStartingNode @ 0x1C00D7EF0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0009DB0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00A52A0 (NtfsAcquireParentForSystemFile.c)
 *     NtfsParseNameForCreate @ 0x1C00AB13C (NtfsParseNameForCreate.c)
 *     NtfsFindPrefix @ 0x1C00C5260 (NtfsFindPrefix.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00D8F10 (NtfsFindPrefixHashEntry.c)
 *     NtfsAcquireFcbTableShared @ 0x1C00EB10C (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C00EB12C (NtfsReleaseFcbTable.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C0154EAC (TxfCheckOpenThroughDeletedComponent.c)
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
  __int64 Length; // rcx
  __int64 v46; // rdx
  unsigned __int16 v47; // ax
  bool v48; // zf
  PWCH Buffer; // rax
  __int64 *v50; // rdi
  PSLIST_ENTRY Scb; // rsi
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  int v55; // r8d
  __int64 PrefixHashEntry; // rax
  __int64 v57; // rdx
  int v58; // r9d
  unsigned __int16 *Prefix; // rax
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // r9
  __int16 v64; // ax
  __int16 v65; // cx
  USHORT v66; // cx
  unsigned int v67; // eax
  __int64 v68; // rdx
  WCHAR *v69; // rcx
  const void *v70; // rdx
  __int64 v71; // rdx
  int v72; // r9d
  __int64 v73; // rdi
  __int64 v74; // r8
  unsigned __int16 *v75; // rdx
  __int64 v76; // rax
  __int64 v77; // r14
  __int64 v78; // rsi
  int v79; // r15d
  int v80; // r12d
  __int64 v81; // r13
  __int64 v82; // rax
  __int64 v83; // r10
  int v84; // eax
  int v85; // eax
  __int64 v86; // r8
  int v87; // [rsp+28h] [rbp-A0h]
  unsigned __int8 v88; // [rsp+40h] [rbp-88h]
  unsigned __int16 v89; // [rsp+42h] [rbp-86h]
  unsigned int v90; // [rsp+44h] [rbp-84h]
  __int64 v91; // [rsp+48h] [rbp-80h]
  __int64 v92; // [rsp+50h] [rbp-78h]
  __int64 v93; // [rsp+58h] [rbp-70h]
  __int64 v94; // [rsp+68h] [rbp-60h]
  __int64 v95; // [rsp+70h] [rbp-58h]
  _SLIST_ENTRY *v96; // [rsp+78h] [rbp-50h]
  UNICODE_STRING v97; // [rsp+80h] [rbp-48h] BYREF

  v94 = *(_QWORD *)(a1 + 64);
  v92 = v94;
  v10 = 1;
  v11 = 0LL;
  v95 = 0LL;
  v96 = 0LL;
  v12 = 0LL;
  v93 = 0LL;
  v13 = a8 + 8;
  v89 = 0;
  *a4 = 0;
  v14 = *(_OWORD *)(*((_QWORD *)a8 + 6) + 88LL);
  *(_OWORD *)a8 = v14;
  *((_OWORD *)a8 + 1) = v14;
  *((_QWORD *)a8 + 5) = 0LL;
  v15 = *(_QWORD *)(*((_QWORD *)a8 + 6) + 64LL);
  v91 = v15;
  v88 = *(_BYTE *)(*((_QWORD *)a8 + 24) + 19LL);
  if ( v15 )
  {
    if ( *a8 && **((_WORD **)a8 + 1) == 58 && (unsigned __int8)(*(_BYTE *)(*((_QWORD *)a8 + 24) + 19LL) - 2) <= 1u )
      *(_DWORD *)(a1 + 4) |= 0x10000u;
    if ( *a8 && **((_WORD **)a8 + 1) == 92 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 677598LL);
      return 3221225485LL;
    }
    v17 = *(_QWORD *)(v15 + 24);
    v96 = (_SLIST_ENTRY *)v17;
    if ( !v17 )
      goto LABEL_33;
    v94 = *(_QWORD *)(v17 + 176);
    v92 = v94;
    v12 = *(_QWORD *)(v15 + 32);
    v93 = v12;
    v11 = *(_QWORD *)(v17 + 168);
    v95 = v11;
    v18 = *(_DWORD *)(v94 + 4);
    if ( (v18 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v18 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v12 || (v10 = *(unsigned __int8 *)(v12 + 88), ((v10 - 1) & 0xFFFFFFFB) == 0) )
    {
LABEL_33:
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 677616LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(v17 + 496) & 0x1000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 677624LL);
      return 3221225480LL;
    }
    if ( (*(_DWORD *)(v12 + 4) & 2) == 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a8 + 24) + 2LL) & 4) != 0 || *a8 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 677651LL);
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
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 677706LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
  }
  else if ( v10 == 1 || v10 == 4 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 677697LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 677697LL);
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
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 677882LL);
      return 3221225530LL;
    }
    if ( **((_WORD **)a8 + 1) != 92 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 677886LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    if ( (v23 & 0x20) == 0 )
    {
      v90 = *v13;
      goto LABEL_96;
    }
LABEL_94:
    v90 = 0;
    goto LABEL_96;
  }
  if ( !*a8 || *(_WORD *)(v12 + 16) == 2 || **((_WORD **)a8 + 1) == 58 )
    v24 = 0;
  else
    v24 = 2;
  v25 = *(unsigned __int16 *)(v12 + 16);
  v89 = v24 + v25;
  v26 = v24;
  v27 = v24 + v25 + *a8;
  if ( (v27 & 0xFFFF0000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 677803LL);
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
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 677826LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 677826LL);
    }
    memmove(PoolWithTag, *(const void **)(v93 + 24), *(unsigned __int16 *)(v93 + 16));
    v29 = &PoolWithTag[*(unsigned __int16 *)(v93 + 16)];
    if ( v24 )
    {
      *(_WORD *)v29 = 92;
      v29 += 2;
    }
    if ( *a8 )
      memmove(v29, *((const void **)a8 + 1), *a8);
    v12 = v93;
    v13 = a8 + 8;
  }
  else
  {
    v13 = a8 + 8;
    *((_QWORD *)a8 + 3) = 0LL;
  }
  if ( (*v19 & 0x20) == 0 )
  {
    v15 = v91;
LABEL_95:
    v90 = *v13;
    goto LABEL_96;
  }
  v90 = v26 + *(unsigned __int16 *)(v12 + 16);
  v15 = v91;
LABEL_96:
  v30 = *((_QWORD *)a8 + 24);
  if ( (*(_BYTE *)(v30 + 2) & 4) != 0 )
  {
    if ( (*(_DWORD *)(v30 + 16) & 0x200000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 677935LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v31 = *v13;
    v13[1] = *v13;
    a8[42] = v31;
    if ( !*a8 || **((_WORD **)a8 + 1) == 58 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 677959LL);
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
      if ( !NtfsParseNameForCreate(a1, a3, (unsigned __int16 *)(v34 + 88), (__int64)a8, v13, (__int64)a8, a4, a5) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225523LL;
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 678043LL);
        return 3221225523LL;
      }
      v35 = *(_DWORD *)(a1 + 4);
      if ( (v35 & 0x10000) == 0 && *a4 && (unsigned __int8)(v88 - 2) <= 1u )
        *(_DWORD *)(a1 + 4) = v35 | 0x10000;
      if ( v15 )
      {
        if ( (*(_DWORD *)(v95 + 4) & 0x100) != 0
          && (*v19 & 0x40) != 0
          && v13[1]
          && !*v13
          && **((_WORD **)v13 + 1) == 58
          && (unsigned int)(*(_DWORD *)(v95 + 8) - 12) > 3 )
        {
          *((_QWORD *)a8 + 14) = v95;
          NtfsAcquireFcbWithPaging(a1, v95, 0LL, 8);
          NtfsAcquireParentForSystemFile(a1, v95);
        }
        else
        {
          *((_QWORD *)a8 + 14) = v95;
          v36 = 24;
          if ( (*v19 & 0x400) == 0 )
            v36 = 8;
          NtfsAcquireFcbWithPaging(a1, v95, 0LL, v36);
        }
      }
      v33 = 45;
    }
    if ( (*v19 & 0x20) == 0 || v90 >= *v13 )
    {
      v39 = v94;
      goto LABEL_157;
    }
    v37 = *((_QWORD *)a8 + 1);
    if ( v37 != *((_QWORD *)v13 + 1) )
    {
      *((_QWORD *)a8 + 5) = v37;
      a8[17] = *a8;
LABEL_149:
      a8[16] = *v13 - v89;
      goto LABEL_150;
    }
    if ( v88 <= 5u && _bittest(&v33, v88) )
    {
      a8[17] = *a8;
      if ( !*((_QWORD *)a8 + 5) )
        *((_QWORD *)a8 + 5) = ExAllocatePoolWithTag((POOL_TYPE)17, a8[1], 0x4346744Eu);
      memmove(*((void **)a8 + 5), *((const void **)v13 + 1), v13[1]);
      goto LABEL_149;
    }
LABEL_150:
    v38 = (_WORD *)(*((_QWORD *)v13 + 1) + v90);
    v39 = v94;
    v40 = *(_DWORD *)(v94 + 844);
    v41 = *(_QWORD *)(v94 + 848);
    v42 = (unsigned __int16)(*v13 - v90) >> 1;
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
      Length = *v19;
      if ( (Length & 0x10) == 0 || **(_WORD **)(v34 + 96) == 58 )
      {
        v46 = v91;
        if ( v91 )
        {
          if ( (Length & 0x40) == 0 )
          {
            a3->Buffer = (PWCH)((char *)a3->Buffer + *(unsigned __int16 *)(v93 + 16));
            v47 = *(_WORD *)(v93 + 16);
            v48 = a3->Length == v47;
            a3->Length -= v47;
            Length = a3->Length;
            if ( !v48 )
            {
              Buffer = a3->Buffer;
              if ( *Buffer == 92 )
              {
                a3->Buffer = Buffer + 1;
                LOWORD(Length) = Length - 2;
                a3->Length = Length;
              }
            }
          }
          v50 = (__int64 *)a6;
          *a6 = *(unsigned __int16 **)(v93 + 72);
          Scb = v96;
          if ( !a3->Length && (*v19 & 0x400) != 0 )
          {
            NtfsAcquireFcbTableShared(Length, v39);
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 14) + 28LL));
            NtfsReleaseFcbTable(v52, v92);
            NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 14));
            NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 14), 0LL, 0);
            NtfsAcquireFcbTableShared(v53, v92);
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 14) + 28LL));
            v39 = v92;
            v94 = v92;
            NtfsReleaseFcbTable(v54, v92);
            *v19 &= ~0x400u;
            v50 = (__int64 *)a6;
            v46 = v91;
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
          v55 = 0;
          if ( v46 )
            v55 = (int)Scb;
          PrefixHashEntry = NtfsFindPrefixHashEntry(a1, (int)v39 + 4968, v55, v88, (__int64)a8, (__int64)a3);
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
          v57 = *(_QWORD *)(*(_QWORD *)(v39 + 32) + 168LL);
          *((_QWORD *)a8 + 14) = v57;
          if ( (*v19 & 0x400) != 0 )
            v58 = 16;
          else
            v58 = 0;
          NtfsAcquireFcbWithPaging(a1, v57, 0LL, v58);
        }
        v97 = *a3;
        Prefix = NtfsFindPrefix(a1, (__int64)Scb, (__int64 *)a8 + 14, a7, &v97, (_DWORD *)a8 + 43, a3);
        if ( Prefix )
        {
          *a6 = Prefix;
        }
        else if ( !v91 || *a3->Buffer == 58 || (*(_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 160LL) & 0x10000000) == 0 )
        {
          goto LABEL_188;
        }
        *v19 |= 0x200u;
LABEL_188:
        if ( (*v19 & 0x400) != 0 && v88 != 1 )
        {
          NtfsAcquireFcbTableShared(Length, v39);
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 14) + 28LL));
          NtfsReleaseFcbTable(v60, v92);
          NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 14));
          NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 14), 0LL, 8);
          NtfsAcquireFcbTableShared(v61, v92);
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 14) + 28LL));
          v39 = v92;
          v94 = v92;
          NtfsReleaseFcbTable(v62, v92);
          *v19 &= ~0x400u;
        }
        v13 = a8 + 8;
        v63 = v91;
        goto LABEL_202;
      }
    }
    v63 = v91;
    if ( v91 )
    {
      *a6 = *(unsigned __int16 **)(v93 + 72);
      if ( *(_WORD *)(v34 + 88) )
      {
        if ( (*v19 & 0x40) == 0 )
        {
          v64 = *(_WORD *)(v93 + 16);
          v65 = 0;
          if ( v64 != 2 )
            v65 = 2;
          v66 = v64 + v65;
          a3->Buffer = (PWCH)((char *)a3->Buffer + v66);
          if ( a3->Length >= v66 )
            a3->Length -= v66;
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
    if ( (*v19 & 0x2000) == 0 )
      break;
    v67 = a3->Length >> 1;
    if ( !v67 )
      break;
    v68 = v67 - 1LL;
    v69 = &a3->Buffer[v68];
    while ( *v69 != 58 )
    {
      --v69;
      if ( --v68 < 0 )
        goto LABEL_214;
    }
    *v19 &= ~0x2000u;
    v70 = (const void *)*((_QWORD *)a8 + 5);
    if ( v70 )
    {
      memmove((void *)(*((_QWORD *)v13 + 1) + v89), v70, a8[17]);
      *((_DWORD *)a8 + 8) = 0;
    }
    v71 = *((_QWORD *)a8 + 14);
    if ( v71 )
    {
      NtfsReleaseFcbWithPaging(a1, v71);
      *((_QWORD *)a8 + 14) = 0LL;
    }
    *a7 = 0LL;
    v15 = v91;
  }
LABEL_214:
  if ( !*((_QWORD *)a8 + 14) )
  {
    if ( v63 )
      *((_QWORD *)a8 + 14) = v95;
    else
      *((_QWORD *)a8 + 14) = *(_QWORD *)(*(_QWORD *)(v39 + 32) + 168LL);
    v72 = 24;
    if ( (*((_DWORD *)a8 + 43) & 0x400) == 0 )
      v72 = 8;
    NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 14), 0LL, v72);
  }
  v73 = *((_QWORD *)a8 + 14);
  v74 = (__int64)a6;
  v75 = *a6;
  if ( (*a6
     && ((*((_DWORD *)v75 + 1) & 1) != 0
      || (*(_BYTE *)(*((_QWORD *)v75 + 27) + 65LL) & 3) != 0 && (*(_DWORD *)(*((_QWORD *)v75 + 6) + 4LL) & 0x20) != 0)
     || !*(_WORD *)(v73 + 172))
    && *a8 )
  {
    if ( !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(a1, a8, *((_QWORD *)a8 + 14)) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 678605LL);
      return 3221225558LL;
    }
    v74 = (__int64)a6;
  }
  *(_OWORD *)(*((_QWORD *)a8 + 6) + 88LL) = *(_OWORD *)v13;
  if ( a3->Length )
  {
    if ( !*(_QWORD *)v74 )
      return 0LL;
    result = 0LL;
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v74 + 216LL) + 65LL) & 3) == 2 )
      *((_DWORD *)a8 + 43) |= 1u;
    return result;
  }
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    v83 = a1;
  }
  else if ( *(_QWORD *)v74
         && (v76 = *(_QWORD *)(*(_QWORD *)v74 + 24LL)) != 0
         && *(int *)(*(_QWORD *)(v76 + 168) + 160LL) < 0 )
  {
    v83 = a1;
LABEL_255:
    if ( *a8 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v73 + 288) + 132LL), 4, 4) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 678651LL);
      return 3221225506LL;
    }
  }
  else
  {
    v77 = *((_QWORD *)a8 + 25);
    v78 = *(_QWORD *)(v73 + 304);
    v79 = 0;
    v80 = 0;
    v81 = 0LL;
    if ( !v77 )
      v77 = 1LL;
    if ( v78 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v78 + 136), 1u);
      if ( (*(_DWORD *)(v78 + 4) & 0x200000) != 0 )
        LOBYTE(v79) = *(_WORD *)(v73 + 172) != 0;
      v80 = *(_DWORD *)(v78 + 20);
      v82 = *(_QWORD *)(v78 + 24);
      if ( v82 )
        v81 = *(_QWORD *)(v82 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v78 + 136));
      v74 = (__int64)a6;
    }
    v83 = a1;
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    {
      v84 = *(unsigned __int16 *)(v73 + 172);
    }
    else
    {
      if ( v77 == 1 || v77 != v81 )
        v85 = *(unsigned __int16 *)(v73 + 172) - v80;
      else
        v85 = *(unsigned __int16 *)(v73 + 172);
      v84 = v85 - v79;
    }
    if ( !v84 )
      goto LABEL_255;
  }
  if ( *a4 <= 0x1FEu )
  {
    v86 = *(_QWORD *)v74;
    v87 = *a5;
    if ( (*((_DWORD *)a8 + 43) & 0x40) != 0 )
    {
      result = NtfsOpenFcbById(v83, (__int64)a4, v87, (__int64)a8);
      if ( (_DWORD)result != 259 && (_DWORD)result != 871 && (*(_BYTE *)(*((_QWORD *)a8 + 24) + 2LL) & 4) == 0 )
        *(_WORD *)(*((_QWORD *)a8 + 6) + 90LL) = 0;
    }
    else
    {
      return NtfsOpenExistingPrefixFcb(v83, a2, v86, a8[8], a4, v87, (__int64)a8);
    }
  }
  else
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225523LL;
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 678662LL);
    return 3221225523LL;
  }
  return result;
}
