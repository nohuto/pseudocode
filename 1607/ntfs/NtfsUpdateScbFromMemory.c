/*
 * XREFs of NtfsUpdateScbFromMemory @ 0x1C00DA9B8
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C00D8228 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 */

char __fastcall NtfsUpdateScbFromMemory(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebp
  char v7; // r15
  char v8; // r14
  signed __int64 v9; // rax
  int v10; // edx
  int v11; // edx
  signed __int64 v12; // r8
  signed __int64 v13; // rcx
  signed __int64 v14; // rax
  signed __int64 v15; // rax
  signed __int64 v16; // rax
  signed __int64 v17; // rdx
  signed __int64 v18; // rcx
  int v19; // edi
  int v20; // edx
  int v21; // edx
  signed __int64 v22; // r8
  signed __int64 v23; // rcx
  signed __int64 v24; // r8
  signed __int64 v25; // rax
  signed __int64 v26; // rdx
  signed __int64 v27; // rcx
  signed __int64 v28; // rax
  __int64 v29; // rax
  int v30; // r8d
  __int64 v31; // r10
  __int64 v32; // rdx
  __int16 v33; // ax
  __int64 v34; // rdx
  unsigned int i; // eax
  int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rcx

  v6 = 0;
  v7 = 4;
  v8 = 1;
  if ( *(_BYTE *)(a3 + 33) )
  {
    v9 = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a2 + 24) = v9;
    v10 = *(_DWORD *)(a2 + 184);
    if ( (v10 & 0x200) != 0 )
    {
LABEL_24:
      v19 = 8;
      *(_DWORD *)(a2 + 24) = (*(_DWORD *)(a2 + 24) + 7) & 0xFFFFFFF8;
      *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
      goto LABEL_59;
    }
    v11 = v10 & 0x20000;
    if ( !v11 || *(_QWORD *)(a2 + 32) >= v9 )
      goto LABEL_16;
    v12 = *(_QWORD *)(a2 + 448);
    v13 = v12;
    if ( v9 < v12 )
      v13 = v9;
    v14 = *(_QWORD *)(a2 + 40);
    if ( v13 <= v14 )
    {
LABEL_16:
      v16 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 32) = v16;
      if ( v11 )
      {
        v17 = *(_QWORD *)(a2 + 448);
        v18 = v16;
        if ( v17 < v16
          || *(_QWORD *)(a2 + 40) > v16
          && (!*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL)
           || v16 == 0x7FFFFFFFFFFFFFFFLL
           || (v18 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL, v18 < v17)) )
        {
          *(_QWORD *)(a2 + 448) = v18;
        }
      }
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 24);
      goto LABEL_24;
    }
    if ( v12 >= v13 )
    {
      if ( v14 <= v13 )
      {
LABEL_15:
        *(_QWORD *)(a2 + 40) = v13;
        goto LABEL_16;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v13 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v15 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v15 < v12 )
          *(_QWORD *)(a2 + 448) = v15;
        goto LABEL_15;
      }
    }
    *(_QWORD *)(a2 + 448) = v13;
    goto LABEL_15;
  }
  v20 = *(_DWORD *)(a2 + 184);
  if ( (v20 & 0x200) == 0 )
  {
    v21 = v20 & 0x20000;
    if ( v21 )
    {
      v22 = *(_QWORD *)(a2 + 448);
      v23 = *(_QWORD *)(a3 + 16);
      if ( v22 < v23
        || *(_QWORD *)(a2 + 40) > v23
        && (!*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL)
         || v23 == 0x7FFFFFFFFFFFFFFFLL
         || (v23 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL, v23 < v22)) )
      {
        *(_QWORD *)(a2 + 448) = v23;
      }
    }
    v24 = *(_QWORD *)(a3 + 16);
    *(_QWORD *)(a2 + 40) = v24;
    if ( !v21 )
      goto LABEL_46;
    v25 = *(_QWORD *)(a3 + 8);
    if ( *(_QWORD *)(a2 + 32) >= v25 )
      goto LABEL_46;
    v26 = *(_QWORD *)(a2 + 448);
    v27 = v26;
    if ( v25 < v26 )
      v27 = *(_QWORD *)(a3 + 8);
    if ( v27 <= v24 )
      goto LABEL_46;
    if ( v26 >= v27 )
    {
      if ( v24 <= v27 )
      {
LABEL_45:
        *(_QWORD *)(a2 + 40) = v27;
LABEL_46:
        *(_QWORD *)(a2 + 32) = *(_QWORD *)(a3 + 8);
        if ( *(_BYTE *)(a3 + 34) )
          *(_QWORD *)(a2 + 448) = *(_QWORD *)(a3 + 16);
        goto LABEL_48;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v27 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v28 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v28 < v26 )
          *(_QWORD *)(a2 + 448) = v28;
        goto LABEL_45;
      }
    }
    *(_QWORD *)(a2 + 448) = v27;
    goto LABEL_45;
  }
LABEL_48:
  v6 = 8;
  *(_QWORD *)(a2 + 456) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)a3;
  if ( (unsigned __int8)(*(_BYTE *)(a3 + 32) - 1) <= 0x1Du )
  {
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_2924457273_62377269_FeatureDescriptorDetails)
      && *(__int16 *)(a3 + 34) >= 0
      && *(_BYTE *)(a3 + 32) > 4u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 672873LL);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, *(_QWORD *)(a2 + 168), 672873LL);
    }
    *(_DWORD *)(a2 + 436) = 1 << *(_BYTE *)(a3 + 32) << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL);
    *(_BYTE *)(a2 + 446) = *(_BYTE *)(a3 + 32);
  }
  v29 = *(_QWORD *)(a2 + 176);
  v30 = *(_DWORD *)(a2 + 436);
  v31 = *(unsigned int *)(v29 + 472);
  if ( v30 )
    v32 = -v30 & (*(_QWORD *)(a2 + 32) + v30 - 1);
  else
    v32 = (v31 + *(_QWORD *)(a2 + 32)) >> *(_BYTE *)(v29 + 480);
  v19 = (v31 + *(_QWORD *)(a2 + 24)) >> *(_BYTE *)(v29 + 480) > v32;
LABEL_59:
  v33 = *(_WORD *)(a3 + 34);
  *(_WORD *)(a2 + 444) = v33;
  if ( (v33 & 0x80FF) != 0 )
  {
    if ( v33 < 0 )
      *(_BYTE *)(a2 + 6) |= 4u;
    if ( *(_DWORD *)(a2 + 240) == 128 )
    {
      if ( *(_BYTE *)(a2 + 444) )
        v19 |= 0x80000u;
      if ( !*(_DWORD *)(a2 + 436) )
      {
        v34 = *(_QWORD *)(a2 + 176);
        for ( i = 16 << *(_DWORD *)(v34 + 480); ; i >>= 1 )
        {
          *(_BYTE *)(a2 + 446) = v7;
          *(_DWORD *)(a2 + 436) = i;
          if ( i <= *(_DWORD *)(v34 + 4760) )
            break;
          --v7;
        }
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x100) == 0
    && (*(_DWORD *)(a2 + 496) & 0x20) == 0
    && (*(_WORD *)(a2 + 444) & 0xC0FF) == 0
    && (*(_DWORD *)(a2 + 184) & 8) == 0
    && *(_DWORD *)(a2 + 240) == 128
    && !*(_DWORD *)(a2 + 432)
    && (v19 & 8) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20000u);
    v36 = *(_DWORD *)(a2 + 184);
    if ( (v36 & 0x20000) != 0 )
    {
      if ( (v36 & 0x200) != 0 && *(_QWORD *)(a2 + 448) != *(_QWORD *)(a2 + 40) && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 672967LL);
      *(_QWORD *)(a2 + 448) = *(_QWORD *)(a2 + 40);
    }
  }
  v37 = *(_QWORD *)(a2 + 176);
  if ( (*(_DWORD *)(v37 + 4) & 0x4000005) == 1
    && (LOBYTE(v37) = 5, *(_WORD *)a2 == 1797)
    && (LOBYTE(v37) = FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)), (_BYTE)v37) )
  {
    if ( *(_DWORD *)(a2 + 436)
      || (v37 = *(_QWORD *)(a2 + 544)) != 0 && *(_BYTE *)(v37 + 16)
      || (v38 = *(_QWORD *)(a2 + 176), (*(_DWORD *)(v38 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a2 + 512)
      || *(_QWORD *)(v38 + 40) )
    {
      v8 = 2;
    }
  }
  else
  {
    v8 = 0;
  }
  *(_BYTE *)(a2 + 5) = v8;
  _InterlockedOr((volatile signed __int32 *)(a2 + 184), v19 | 0x230);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 184), ~v6);
  return v37;
}
