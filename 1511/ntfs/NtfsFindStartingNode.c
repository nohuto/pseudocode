/*
 * XREFs of NtfsFindStartingNode @ 0x1C00C5F80
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C000C620 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00912CC (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenFcbById @ 0x1C00A34E0 (NtfsOpenFcbById.c)
 *     NtfsFindPrefix @ 0x1C00C3100 (NtfsFindPrefix.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C3B10 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00C5360 (NtfsFindPrefixHashEntry.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsParseNameForCreate @ 0x1C00EFFA0 (NtfsParseNameForCreate.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C0145EC4 (TxfCheckOpenThroughDeletedComponent.c)
 */

__int64 __fastcall NtfsFindStartingNode(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        _WORD *a4,
        _DWORD *a5,
        __int64 *a6,
        __int64 *a7,
        unsigned __int16 *a8)
{
  __int64 v9; // rax
  unsigned __int16 *v10; // r14
  _DWORD *v11; // rdi
  __int64 v12; // rbx
  int v13; // r10d
  __int64 v15; // r11
  __int128 v16; // xmm0
  __int64 v17; // rbp
  unsigned __int8 v18; // cl
  unsigned int *v19; // r13
  int v20; // ecx
  unsigned int v21; // ecx
  __int64 v22; // rcx
  __int64 v23; // rbx
  int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // r11
  _WORD *v27; // rax
  unsigned int v28; // edx
  unsigned int v29; // r9d
  __int64 v30; // r10
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 Scb; // rdi
  _LIST_ENTRY *v35; // r8
  __int64 PrefixHashEntry; // rax
  __int64 v37; // rdx
  __int64 v38; // rdi
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rsi
  int v42; // ebp
  int v43; // r14d
  __int64 v44; // r15
  _DWORD *v45; // rcx
  int v46; // eax
  int v47; // eax
  __int64 v48; // r8
  __int64 result; // rax
  __int64 Prefix; // rax
  int v51; // ecx
  __int64 v52; // rdx
  WCHAR *v53; // rcx
  bool v54; // zf
  __int64 v55; // rdx
  int v56; // r9d
  unsigned __int16 v57; // dx
  __int64 v58; // r8
  int v59; // eax
  int v60; // r9d
  unsigned __int16 v61; // di
  int v62; // eax
  int v63; // esi
  int v64; // ecx
  char *PoolWithTag; // rax
  char *v66; // rbx
  char *v67; // rbx
  unsigned int v68; // eax
  unsigned __int16 v69; // ax
  PWCH Buffer; // rax
  int v71; // r9d
  const void *v72; // rdx
  __int64 v73; // rdx
  int v74; // ecx
  unsigned __int16 v75; // ax
  __int16 v76; // cx
  __int64 v77; // rax
  unsigned int v78; // edx
  int v79; // r9d
  __int16 v80; // ax
  __int16 v81; // cx
  USHORT v82; // cx
  __int64 v83; // [rsp+28h] [rbp-90h]
  unsigned __int16 v84; // [rsp+40h] [rbp-78h]
  unsigned int v85; // [rsp+44h] [rbp-74h]
  __int64 v86; // [rsp+50h] [rbp-68h]
  __int64 v87; // [rsp+58h] [rbp-60h]
  _DWORD *v88; // [rsp+60h] [rbp-58h]
  __int64 v89; // [rsp+68h] [rbp-50h]
  UNICODE_STRING v90; // [rsp+70h] [rbp-48h] BYREF
  unsigned __int8 v94; // [rsp+F8h] [rbp+40h]

  v9 = *(_QWORD *)(a1 + 64);
  v10 = a8 + 8;
  *a4 = 0;
  v11 = (_DWORD *)a1;
  v87 = v9;
  v12 = 0LL;
  v13 = 1;
  v15 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v16 = *(_OWORD *)(*((_QWORD *)a8 + 6) + 88LL);
  v86 = 0LL;
  v84 = 0;
  *(_OWORD *)a8 = v16;
  *((_OWORD *)a8 + 1) = v16;
  *((_QWORD *)a8 + 5) = 0LL;
  v17 = *(_QWORD *)(*((_QWORD *)a8 + 6) + 64LL);
  v18 = *(_BYTE *)(*((_QWORD *)a8 + 22) + 19LL);
  v94 = v18;
  if ( v17 )
  {
    v57 = *a8;
    if ( *a8 )
    {
      if ( **((_WORD **)a8 + 1) == 58 && (unsigned __int8)(v18 - 2) <= 1u )
        v11[1] |= 0x10000u;
      v57 = *a8;
      if ( *a8 )
      {
        if ( **((_WORD **)a8 + 1) == 92 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 675969);
          return 3221225485LL;
        }
      }
    }
    v58 = *(_QWORD *)(v17 + 24);
    v89 = v58;
    if ( !v58 )
      goto LABEL_225;
    v12 = *(_QWORD *)(v17 + 32);
    v15 = *(_QWORD *)(v58 + 168);
    v87 = *(_QWORD *)(v58 + 176);
    v59 = *(_DWORD *)(v87 + 4);
    v86 = v12;
    v88 = (_DWORD *)v15;
    if ( (v59 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v59 & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)v11, -1073741202, 0, 0, 0LL);
    if ( !v12 || (v13 = *(unsigned __int8 *)(v12 + 88), ((v13 - 1) & 0xFFFFFFFB) == 0) )
    {
LABEL_225:
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 675987);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(v58 + 496) & 0x1000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741816, 675995);
      return 3221225480LL;
    }
    if ( (*(_DWORD *)(v12 + 4) & 2) == 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) != 0 || v57 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 676022);
          return 3221225485LL;
        }
        return 3221225485LL;
      }
      *(_OWORD *)a4 = *(_OWORD *)(v58 + 248);
      *a5 = *(_DWORD *)(v58 + 240);
    }
    v11[58] = *(_DWORD *)(v12 + 100);
    if ( (*(_DWORD *)(v12 + 4) & 8) != 0 )
      *((_DWORD *)a8 + 40) |= 0x40u;
    if ( (*(_DWORD *)(v12 + 4) & 0x20000) != 0 )
      *((_DWORD *)a8 + 40) |= 1u;
  }
  if ( *a8 )
  {
    if ( v13 != 4 )
      goto LABEL_4;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 676076);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( v13 == 1 || v13 == 4 )
  {
    v11[2] |= 0x300u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v11, -1073741608, 676067);
    NtfsRaiseStatusInternal((__int64)v11, -1073741608, 0, 0, 676067LL);
  }
LABEL_4:
  v19 = (unsigned int *)(a8 + 80);
  v20 = *((_DWORD *)a8 + 40);
  if ( (v20 & 0x70) == 0x20 && *a8 && **((_WORD **)a8 + 1) != 58 )
  {
    if ( v17 )
    {
      if ( v13 == 3 )
      {
LABEL_10:
        v21 = v20 | 0x400;
        goto LABEL_11;
      }
    }
    else if ( *v10 > 2u && *(_WORD *)(*((_QWORD *)v10 + 1) + 2LL) != 58 )
    {
      goto LABEL_10;
    }
  }
  v21 = v20 & 0xFFFFFBFF;
LABEL_11:
  *v19 = v21;
  if ( v17 )
  {
    *((_QWORD *)a8 + 14) = v15;
    if ( (*v19 & 0x400) != 0 )
      v60 = 24;
    else
      v60 = 8;
    NtfsAcquireFcbWithPaging((__int64)v11, v15, 0LL, v60);
  }
  if ( (*v19 & 0x40) != 0 )
    goto LABEL_16;
  if ( !v17 )
  {
    if ( !*a8 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741766, 676252);
      return 3221225530LL;
    }
    if ( **((_WORD **)a8 + 1) != 92 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 676256);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
LABEL_16:
    if ( (*v19 & 0x20) != 0 )
    {
      v85 = 0;
LABEL_18:
      v22 = *((_QWORD *)a8 + 22);
      if ( (*(_BYTE *)(v22 + 2) & 4) == 0 )
      {
LABEL_19:
        *v19 |= 0x2000u;
        while ( 1 )
        {
          v23 = *((_QWORD *)a8 + 6);
          v24 = 45;
          *a6 = 0LL;
          if ( (*v19 & 0x2000) == 0 )
          {
            if ( !(unsigned __int8)NtfsParseNameForCreate(v11, a3, v23 + 88, a8, v10, a8, a4, a5) )
            {
              if ( !(_BYTE)NtfsStatusDebugFlags )
                return 3221225523LL;
              NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 676413);
              return 3221225523LL;
            }
            v74 = v11[1];
            if ( (v74 & 0x10000) == 0 && *a4 && (unsigned __int8)(v94 - 2) <= 1u )
              v11[1] = v74 | 0x10000;
            if ( v17 )
            {
              v78 = *v19;
              if ( (v88[1] & 0x100) != 0
                && (*v19 & 0x40) != 0
                && v10[1]
                && !*v10
                && **((_WORD **)v10 + 1) == 58
                && (unsigned int)(v88[2] - 12) > 3 )
              {
                *((_QWORD *)a8 + 14) = v88;
                NtfsAcquireFcbWithPaging((__int64)v11, (__int64)v88, 0LL, 8);
                NtfsAcquireParentForSystemFile((__int64)v11, v88);
                v24 = 45;
                goto LABEL_21;
              }
              *((_QWORD *)a8 + 14) = v88;
              v79 = 24;
              if ( (v78 & 0x400) == 0 )
                v79 = 8;
              NtfsAcquireFcbWithPaging((__int64)v11, (__int64)v88, 0LL, v79);
            }
            v24 = 45;
          }
LABEL_21:
          if ( (*v19 & 0x20) == 0 || v85 >= *v10 )
          {
            v26 = v87;
            goto LABEL_31;
          }
          v25 = *((_QWORD *)a8 + 1);
          if ( v25 != *((_QWORD *)v10 + 1) )
          {
            *((_QWORD *)a8 + 5) = v25;
            a8[17] = *a8;
LABEL_128:
            a8[16] = *v10 - v84;
            goto LABEL_26;
          }
          if ( v94 <= 5u && _bittest(&v24, v94) )
          {
            v54 = *((_QWORD *)a8 + 5) == 0LL;
            a8[17] = *a8;
            if ( v54 )
              *((_QWORD *)a8 + 5) = ExAllocatePoolWithTag((POOL_TYPE)17, a8[1], 0x4346744Eu);
            memmove(*((void **)a8 + 5), *((const void **)v10 + 1), v10[1]);
            goto LABEL_128;
          }
LABEL_26:
          v26 = v87;
          v27 = (_WORD *)(*((_QWORD *)v10 + 1) + v85);
          v28 = (unsigned __int16)(*v10 - v85) >> 1;
          v29 = *(_DWORD *)(v87 + 788);
          v30 = *(_QWORD *)(v87 + 792);
          if ( v28 )
          {
            v31 = v28;
            do
            {
              v32 = (unsigned __int16)*v27;
              if ( (unsigned int)v32 < v29 )
                *v27 = *(_WORD *)(v30 + 2 * v32);
              ++v27;
              --v31;
            }
            while ( v31 );
          }
LABEL_31:
          *a3 = *(UNICODE_STRING *)v10;
          *((_DWORD *)a8 + 25) = 0;
          *((_DWORD *)a8 + 23) = 0;
          if ( *(_WORD *)(v23 + 88) && ((*v19 & 0x10) == 0 || **(_WORD **)(v23 + 96) == 58) )
          {
            if ( v17 )
            {
              if ( (*v19 & 0x40) == 0 )
              {
                a3->Buffer = (PWCH)((char *)a3->Buffer + *(unsigned __int16 *)(v86 + 16));
                v69 = *(_WORD *)(v86 + 16);
                v54 = a3->Length == v69;
                a3->Length -= v69;
                if ( !v54 )
                {
                  Buffer = a3->Buffer;
                  if ( *Buffer == 92 )
                  {
                    a3->Buffer = Buffer + 1;
                    a3->Length -= 2;
                  }
                }
              }
              Scb = v89;
              v33 = a1;
              *a6 = *(_QWORD *)(v86 + 72);
              if ( !a3->Length && (*v19 & 0x400) != 0 )
              {
                NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 14));
                NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 14), 0LL, 0);
                *v19 &= ~0x400u;
                v26 = v87;
              }
            }
            else
            {
              v33 = a1;
              *a6 = *(_QWORD *)(v26 + 224);
              Scb = *(_QWORD *)(v26 + 32);
              ++a3->Buffer;
              a3->Length -= 2;
            }
            *a7 = 0LL;
            if ( (*v19 & 0x400) != 0 )
            {
              v35 = v17 ? (_LIST_ENTRY *)Scb : 0LL;
              PrefixHashEntry = NtfsFindPrefixHashEntry(v33, (int *)(v26 + 4976), v35, v94, (__int64)a8, &a3->Length);
              if ( PrefixHashEntry )
              {
                *a6 = PrefixHashEntry;
                *v19 |= 0x200u;
                if ( !a3->Length )
                  goto LABEL_40;
                Scb = NtfsCreateScb(v33, *((_QWORD *)a8 + 14), 160, (unsigned int)&NtfsFileNameIndex, 1, 0LL, 0LL);
              }
            }
            if ( a3->Length && Scb )
            {
              if ( !*((_QWORD *)a8 + 14) )
              {
                v54 = (*v19 & 0x400) == 0;
                v55 = *(_QWORD *)(*(_QWORD *)(v87 + 32) + 168LL);
                *((_QWORD *)a8 + 14) = v55;
                if ( v54 )
                  v56 = 0;
                else
                  v56 = 16;
                NtfsAcquireFcbWithPaging(a1, v55, 0LL, v56);
              }
              v33 = a1;
              v90 = *a3;
              Prefix = NtfsFindPrefix(a1, Scb, (__int64 *)a8 + 14, a7, &v90, (_DWORD *)a8 + 40, a3);
              if ( Prefix )
              {
                *a6 = Prefix;
              }
              else if ( !v17 || *a3->Buffer == 58 || (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 160LL) & 0x10000000) == 0 )
              {
                goto LABEL_40;
              }
              *v19 |= 0x200u;
            }
LABEL_40:
            if ( (*v19 & 0x400) != 0 && v94 != 1 )
            {
              NtfsReleaseFcbWithPaging(v33, *((_QWORD *)a8 + 14));
              NtfsAcquireFcbWithPaging(v33, *((_QWORD *)a8 + 14), 0LL, 8);
              *v19 &= ~0x400u;
            }
            goto LABEL_41;
          }
          if ( !v17 )
          {
            *a6 = *(_QWORD *)(v26 + 224);
            ++a3->Buffer;
            a3->Length -= 2;
LABEL_260:
            v33 = a1;
            goto LABEL_41;
          }
          *a6 = *(_QWORD *)(v86 + 72);
          if ( !*(_WORD *)(v23 + 88) )
          {
            v33 = a1;
LABEL_150:
            a3->Length = 0;
LABEL_42:
            if ( !*((_QWORD *)a8 + 14) )
            {
              if ( v17 )
                *((_QWORD *)a8 + 14) = v88;
              else
                *((_QWORD *)a8 + 14) = *(_QWORD *)(*(_QWORD *)(v87 + 32) + 168LL);
              if ( (*v19 & 0x400) != 0 )
                v71 = 24;
              else
                v71 = 8;
              NtfsAcquireFcbWithPaging(v33, *((_QWORD *)a8 + 14), 0LL, v71);
            }
            v37 = *a6;
            v38 = *((_QWORD *)a8 + 14);
            if ( (*a6
               && ((*(_DWORD *)(v37 + 4) & 1) != 0
                || (*(_BYTE *)(*(_QWORD *)(v37 + 208) + 65LL) & 3) != 0
                && (*(_DWORD *)(*(_QWORD *)(v37 + 40) + 4LL) & 0x20) != 0)
               || !*(_WORD *)(v38 + 172))
              && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v33, a8, *((_QWORD *)a8 + 14)) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741738, 676949);
              return 3221225558LL;
            }
            *(_OWORD *)(*((_QWORD *)a8 + 6) + 88LL) = *(_OWORD *)v10;
            if ( a3->Length )
            {
              if ( !*a6 )
                return 0LL;
              result = 0LL;
              if ( (*(_BYTE *)(*(_QWORD *)(*a6 + 208) + 65LL) & 3) == 2 )
                *v19 |= 1u;
              return result;
            }
            if ( (*(_DWORD *)(v33 + 396) & 0x80008) == 0 )
            {
              if ( !*a6 || (v39 = *(_QWORD *)(*a6 + 24)) == 0 || *(int *)(*(_QWORD *)(v39 + 168) + 160LL) >= 0 )
              {
                v40 = *((_QWORD *)a8 + 23);
                v41 = *(_QWORD *)(v38 + 296);
                v42 = 0;
                v43 = 0;
                v44 = 0LL;
                if ( !v40 )
                  v40 = 1LL;
                if ( v41 )
                {
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(v41 + 136), 1u);
                  if ( (*(_DWORD *)(v41 + 4) & 0x200000) != 0 )
                    LOBYTE(v42) = *(_WORD *)(v38 + 172) != 0;
                  v77 = *(_QWORD *)(v41 + 24);
                  v43 = *(_DWORD *)(v41 + 20);
                  if ( v77 )
                    v44 = *(_QWORD *)(v77 + 232);
                  ExReleaseResourceLite(*(PERESOURCE *)(v41 + 136));
                }
                v45 = (_DWORD *)a1;
                if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
                {
                  v47 = *(unsigned __int16 *)(v38 + 172);
                }
                else
                {
                  v46 = v40 == 1 || v40 != v44
                      ? *(unsigned __int16 *)(v38 + 172) - v43
                      : *(unsigned __int16 *)(v38 + 172);
                  v47 = v46 - v42;
                }
                if ( v47 )
                {
LABEL_61:
                  if ( *a4 <= 0x1FEu )
                  {
                    v48 = *a6;
                    LODWORD(v83) = *a5;
                    if ( (*v19 & 0x40) == 0 )
                      return NtfsOpenExistingPrefixFcb(v45, a2, v48, a8[8], a4, v83, (__int64)a8);
                    result = NtfsOpenFcbById(v45, a2, v48, *(_QWORD *)(v38 + 8), a4, v83, a8);
                    if ( (_DWORD)result != 259
                      && (_DWORD)result != 871
                      && (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) == 0 )
                    {
                      *(_WORD *)(*((_QWORD *)a8 + 6) + 90LL) = 0;
                    }
                    return result;
                  }
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 677000);
                  return 3221225523LL;
                }
              }
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v38 + 280) + 132LL), 4, 4) )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 676990);
                return 3221225506LL;
              }
            }
            v45 = (_DWORD *)a1;
            goto LABEL_61;
          }
          if ( (*v19 & 0x40) != 0 )
            goto LABEL_260;
          v80 = *(_WORD *)(v86 + 16);
          v81 = 2;
          v33 = a1;
          if ( v80 == 2 )
            v81 = 0;
          v82 = v80 + v81;
          a3->Buffer = (PWCH)((char *)a3->Buffer + v82);
          if ( a3->Length < v82 )
            goto LABEL_150;
          a3->Length -= v82;
LABEL_41:
          if ( !a3->Length )
            goto LABEL_42;
          if ( (*v19 & 0x2000) == 0 )
            goto LABEL_42;
          v51 = (a3->Length >> 1) - 1;
          if ( v51 < 0 )
            goto LABEL_42;
          v52 = v51;
          v53 = &a3->Buffer[v51];
          while ( *v53 != 58 )
          {
            --v53;
            if ( --v52 < 0 )
              goto LABEL_42;
          }
          *v19 &= ~0x2000u;
          v72 = (const void *)*((_QWORD *)a8 + 5);
          if ( v72 )
          {
            memmove((void *)(*((_QWORD *)v10 + 1) + v84), v72, a8[17]);
            *((_DWORD *)a8 + 8) = 0;
          }
          v73 = *((_QWORD *)a8 + 14);
          if ( v73 )
          {
            NtfsReleaseFcbWithPaging(v33, v73);
            *((_QWORD *)a8 + 14) = 0LL;
          }
          v11 = (_DWORD *)a1;
          *a7 = 0LL;
        }
      }
      if ( (*(_DWORD *)(v22 + 16) & 0x200000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 676305);
          return 3221225485LL;
        }
      }
      else
      {
        v75 = *v10;
        v10[1] = *v10;
        a8[42] = v75;
        if ( *a8 && **((_WORD **)a8 + 1) != 58 )
        {
          if ( *v10 != 2 || **((_WORD **)v10 + 1) != 92 )
          {
            v76 = (*v10 >> 1) - 2;
            if ( v76 < 0 )
            {
LABEL_245:
              *v10 = 0;
            }
            else
            {
              while ( *(_WORD *)(*((_QWORD *)v10 + 1) + 2LL * v76) != 92 )
              {
                if ( --v76 < 0 )
                  goto LABEL_245;
              }
              *v10 = 2 * v76;
              if ( !v76 )
                *v10 = 2;
            }
          }
          if ( !v17 && (*v10 <= 2u || *(_WORD *)(*((_QWORD *)v10 + 1) + 2LL) == 58) )
            *v19 &= ~0x400u;
          goto LABEL_19;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 676329);
      }
      return 3221225485LL;
    }
    goto LABEL_235;
  }
  if ( !*a8 || *(_WORD *)(v12 + 16) == 2 || **((_WORD **)a8 + 1) == 58 )
    v61 = 0;
  else
    v61 = 2;
  v62 = *(unsigned __int16 *)(v12 + 16);
  v63 = v61;
  v64 = v61 + v62 + *a8;
  v84 = v61 + v62;
  if ( (v64 & 0xFFFF0000) == 0 )
  {
    *v10 = v64;
    v10[1] = v64;
    if ( (_WORD)v64 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, (unsigned __int16)v64, 0x4346744Eu);
      *((_QWORD *)v10 + 1) = PoolWithTag;
      v66 = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741670, 676196);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 676196LL);
      }
      memmove(PoolWithTag, *(const void **)(v86 + 24), *(unsigned __int16 *)(v86 + 16));
      v67 = &v66[*(unsigned __int16 *)(v86 + 16)];
      if ( v61 )
      {
        *(_WORD *)v67 = 92;
        v67 += 2;
      }
      if ( *a8 )
        memmove(v67, *((const void **)a8 + 1), *a8);
      v12 = v86;
    }
    else
    {
      *((_QWORD *)v10 + 1) = 0LL;
    }
    v11 = (_DWORD *)a1;
    if ( (*v19 & 0x20) != 0 )
    {
      v68 = v63 + *(unsigned __int16 *)(v12 + 16);
LABEL_120:
      v85 = v68;
      goto LABEL_18;
    }
LABEL_235:
    v68 = *v10;
    goto LABEL_120;
  }
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return 3221225523LL;
  NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 676173);
  return 3221225523LL;
}
