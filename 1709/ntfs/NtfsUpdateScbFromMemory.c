/*
 * XREFs of NtfsUpdateScbFromMemory @ 0x1C00FFF58
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsUpdateScbFromMemory(__int64 a1, __int64 a2)
{
  int v2; // r14d
  int v5; // esi
  char v6; // bp
  signed __int64 v7; // rax
  signed __int64 v8; // rcx
  int v9; // edi
  __int16 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rcx
  signed __int64 v13; // r9
  __int64 v14; // rax
  int v15; // r9d
  __int64 v16; // r11
  __int64 v17; // rdx
  char v18; // dl
  int v19; // ecx
  signed __int64 v20; // rdx
  signed __int64 v21; // rcx
  signed __int64 v22; // rax
  signed __int64 v23; // rax
  signed __int64 v24; // rdx
  signed __int64 v25; // rax
  signed __int64 v26; // r9
  signed __int64 v27; // rcx
  signed __int64 v28; // rax
  signed __int64 v29; // rdx
  signed __int64 v30; // rcx
  signed __int64 v31; // rax
  __int64 v32; // r8
  unsigned int i; // eax
  int v34; // eax

  v2 = *(_DWORD *)(a1 + 184);
  v5 = 0;
  v6 = 1;
  if ( *(_BYTE *)(a2 + 33) )
  {
    v7 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a1 + 24) = v7;
    if ( (v2 & 0x200) != 0 )
    {
LABEL_6:
      v9 = 8;
      *(_DWORD *)(a1 + 24) = (*(_DWORD *)(a1 + 24) + 7) & 0xFFFFFFF8;
      *(_QWORD *)(a1 + 456) = *(_QWORD *)(a1 + 24);
      goto LABEL_7;
    }
    if ( (v2 & 0x20000) == 0 || *(_QWORD *)(a1 + 32) >= v7 )
      goto LABEL_4;
    v21 = *(_QWORD *)(a1 + 448);
    v20 = v21;
    if ( v7 < v21 )
      v21 = v7;
    v22 = *(_QWORD *)(a1 + 40);
    if ( v21 <= v22 )
    {
LABEL_4:
      v8 = *(_QWORD *)(a1 + 24);
      *(_QWORD *)(a1 + 32) = v8;
      if ( (v2 & 0x20000) == 0 )
      {
LABEL_5:
        *(_QWORD *)(a1 + 40) = v8;
        goto LABEL_6;
      }
      v24 = *(_QWORD *)(a1 + 448);
      if ( v24 >= v8 )
      {
        if ( *(_QWORD *)(a1 + 40) <= v8 )
          goto LABEL_5;
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL) && v8 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v25 = (v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v25 < v24 )
            *(_QWORD *)(a1 + 448) = v25;
          goto LABEL_5;
        }
      }
      *(_QWORD *)(a1 + 448) = v8;
      goto LABEL_5;
    }
    if ( v20 >= v21 )
    {
      if ( v22 <= v21 )
      {
LABEL_50:
        *(_QWORD *)(a1 + 40) = v21;
        goto LABEL_4;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL) && v21 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v23 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v23 < v20 )
          *(_QWORD *)(a1 + 448) = v23;
        goto LABEL_50;
      }
    }
    *(_QWORD *)(a1 + 448) = v21;
    goto LABEL_50;
  }
  if ( (v2 & 0x200) == 0 )
  {
    if ( (v2 & 0x20000) != 0 )
    {
      v26 = *(_QWORD *)(a1 + 448);
      v27 = *(_QWORD *)(a2 + 16);
      if ( v26 < v27
        || *(_QWORD *)(a1 + 40) > v27
        && (!*(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL)
         || v27 == 0x7FFFFFFFFFFFFFFFLL
         || (v27 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL, v27 < v26)) )
      {
        *(_QWORD *)(a1 + 448) = v27;
      }
    }
    v13 = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a1 + 40) = v13;
    if ( (v2 & 0x20000) == 0 )
      goto LABEL_22;
    v28 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(a1 + 32) >= v28 )
      goto LABEL_22;
    v29 = *(_QWORD *)(a1 + 448);
    v30 = v29;
    if ( v28 < v29 )
      v30 = *(_QWORD *)(a2 + 8);
    if ( v30 <= v13 )
      goto LABEL_22;
    if ( v29 >= v30 )
    {
      if ( v13 <= v30 )
      {
LABEL_75:
        *(_QWORD *)(a1 + 40) = v30;
LABEL_22:
        *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 8);
        if ( *(_BYTE *)(a2 + 34) )
          *(_QWORD *)(a1 + 448) = *(_QWORD *)(a2 + 16);
        goto LABEL_24;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL) && v30 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v31 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v31 < v29 )
          *(_QWORD *)(a1 + 448) = v31;
        goto LABEL_75;
      }
    }
    *(_QWORD *)(a1 + 448) = v30;
    goto LABEL_75;
  }
LABEL_24:
  v5 = 8;
  *(_QWORD *)(a1 + 456) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)a2;
  if ( (unsigned __int8)(*(_BYTE *)(a2 + 32) - 1) <= 0x1Du )
  {
    *(_DWORD *)(a1 + 436) = 1 << *(_BYTE *)(a2 + 32) << *(_DWORD *)(*(_QWORD *)(a1 + 176) + 480LL);
    *(_BYTE *)(a1 + 446) = *(_BYTE *)(a2 + 32);
  }
  v14 = *(_QWORD *)(a1 + 176);
  v15 = *(_DWORD *)(a1 + 436);
  v16 = *(unsigned int *)(v14 + 472);
  if ( v15 )
    v17 = -v15 & (*(_QWORD *)(a1 + 32) + v15 - 1);
  else
    v17 = (v16 + *(_QWORD *)(a1 + 32)) >> *(_BYTE *)(v14 + 480);
  v9 = (v16 + *(_QWORD *)(a1 + 24)) >> *(_BYTE *)(v14 + 480) > v17;
LABEL_7:
  v10 = *(_WORD *)(a2 + 34);
  *(_WORD *)(a1 + 444) = v10;
  if ( (v10 & 0x80FF) != 0 )
  {
    v18 = 4;
    if ( v10 < 0 )
      *(_BYTE *)(a1 + 6) |= 4u;
    if ( *(_DWORD *)(a1 + 240) == 128 )
    {
      v19 = v9 | 0x80000;
      if ( !(_BYTE)v10 )
        v19 = v9;
      v9 = v19;
      if ( !*(_DWORD *)(a1 + 436) )
      {
        v32 = *(_QWORD *)(a1 + 176);
        for ( i = 16 << *(_DWORD *)(v32 + 480); ; i >>= 1 )
        {
          *(_BYTE *)(a1 + 446) = v18;
          *(_DWORD *)(a1 + 436) = i;
          if ( i <= *(_DWORD *)(v32 + 4808) )
            break;
          --v18;
        }
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 168) + 4LL) & 0x100) == 0
    && (*(_BYTE *)(a1 + 496) & 0x20) == 0
    && (v10 & 0xC0FF) == 0
    && (v2 & 8) == 0
    && *(_DWORD *)(a1 + 240) == 128
    && !*(_DWORD *)(a1 + 432)
    && (v9 & 8) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 184), 0x20000u);
    v34 = *(_DWORD *)(a1 + 184);
    if ( (v34 & 0x20000) != 0 )
    {
      if ( (v34 & 0x200) != 0 && *(_QWORD *)(a1 + 448) != *(_QWORD *)(a1 + 40) && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673750LL);
      *(_QWORD *)(a1 + 448) = *(_QWORD *)(a1 + 40);
    }
  }
  v11 = *(_QWORD *)(a1 + 176);
  if ( (*(_DWORD *)(v11 + 4) & 0x4000005) == 1
    && (LOBYTE(v11) = 5, *(_WORD *)a1 == 1797)
    && (LOBYTE(v11) = FsRtlOplockIsFastIoPossible((POPLOCK)(a1 + 88)), (_BYTE)v11) )
  {
    if ( *(_DWORD *)(a1 + 436)
      || (v11 = *(_QWORD *)(a1 + 552)) != 0 && *(_BYTE *)(v11 + 16)
      || (v12 = *(_QWORD *)(a1 + 176), (*(_DWORD *)(v12 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a1 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a1 + 512)
      || *(_QWORD *)(v12 + 40) )
    {
      v6 = 2;
    }
  }
  else
  {
    v6 = 0;
  }
  *(_BYTE *)(a1 + 5) = v6;
  _InterlockedOr((volatile signed __int32 *)(a1 + 184), v9 | 0x230);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 184), ~v5);
  return v11;
}
