/*
 * XREFs of NtfsUpdateScbFromMemory @ 0x1C00F09C4
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00F0058 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F2F80 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsUpdateScbFromMemory(__int64 a1, __int64 a2)
{
  int v2; // r14d
  int v5; // esi
  char v6; // bp
  signed __int64 v7; // r9
  __int64 v8; // rax
  int v9; // r9d
  __int64 v10; // r11
  __int64 v11; // rdx
  int v12; // edi
  __int16 v13; // ax
  __int64 v14; // rax
  __int64 v15; // rcx
  signed __int64 v16; // rax
  char v17; // dl
  int v18; // ecx
  signed __int64 v19; // rdx
  signed __int64 v20; // rcx
  signed __int64 v21; // rax
  signed __int64 v22; // rax
  signed __int64 v23; // rdx
  signed __int64 v24; // rcx
  signed __int64 v25; // r9
  signed __int64 v26; // rcx
  signed __int64 v27; // rax
  signed __int64 v28; // rdx
  signed __int64 v29; // rcx
  signed __int64 v30; // rax
  __int64 v31; // r8
  unsigned int i; // eax
  int v33; // eax

  v2 = *(_DWORD *)(a1 + 184);
  v5 = 0;
  v6 = 1;
  if ( *(_BYTE *)(a2 + 33) )
  {
    v16 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a1 + 24) = v16;
    if ( (v2 & 0x200) != 0 )
    {
LABEL_29:
      v12 = 8;
      *(_DWORD *)(a1 + 24) = (*(_DWORD *)(a1 + 24) + 7) & 0xFFFFFFF8;
      *(_QWORD *)(a1 + 456) = *(_QWORD *)(a1 + 24);
      goto LABEL_12;
    }
    if ( (v2 & 0x20000) == 0 || *(_QWORD *)(a1 + 32) >= v16 )
      goto LABEL_27;
    v20 = *(_QWORD *)(a1 + 448);
    v19 = v20;
    if ( v16 < v20 )
      v20 = v16;
    v21 = *(_QWORD *)(a1 + 40);
    if ( v20 <= v21 )
    {
LABEL_27:
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 24);
      if ( (v2 & 0x20000) != 0 )
      {
        v23 = *(_QWORD *)(a1 + 448);
        v24 = *(_QWORD *)(a1 + 24);
        if ( v23 < v24
          || *(_QWORD *)(a1 + 40) > v24
          && (!*(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL)
           || v24 == 0x7FFFFFFFFFFFFFFFLL
           || (v24 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL, v24 < v23)) )
        {
          *(_QWORD *)(a1 + 448) = v24;
        }
      }
      *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 24);
      goto LABEL_29;
    }
    if ( v19 >= v20 )
    {
      if ( v21 <= v20 )
      {
LABEL_50:
        *(_QWORD *)(a1 + 40) = v20;
        goto LABEL_27;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL) && v20 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v22 = (v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v22 < v19 )
          *(_QWORD *)(a1 + 448) = v22;
        goto LABEL_50;
      }
    }
    *(_QWORD *)(a1 + 448) = v20;
    goto LABEL_50;
  }
  if ( (v2 & 0x200) == 0 )
  {
    if ( (v2 & 0x20000) != 0 )
    {
      v25 = *(_QWORD *)(a1 + 448);
      v26 = *(_QWORD *)(a2 + 16);
      if ( v25 < v26
        || *(_QWORD *)(a1 + 40) > v26
        && (!*(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL)
         || v26 == 0x7FFFFFFFFFFFFFFFLL
         || (v26 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL, v26 < v25)) )
      {
        *(_QWORD *)(a1 + 448) = v26;
      }
    }
    v7 = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a1 + 40) = v7;
    if ( (v2 & 0x20000) == 0 )
      goto LABEL_5;
    v27 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(a1 + 32) >= v27 )
      goto LABEL_5;
    v28 = *(_QWORD *)(a1 + 448);
    v29 = v28;
    if ( v27 < v28 )
      v29 = *(_QWORD *)(a2 + 8);
    if ( v29 <= v7 )
      goto LABEL_5;
    if ( v28 >= v29 )
    {
      if ( v7 <= v29 )
      {
LABEL_74:
        *(_QWORD *)(a1 + 40) = v29;
LABEL_5:
        *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 8);
        if ( *(_BYTE *)(a2 + 34) )
          *(_QWORD *)(a1 + 448) = *(_QWORD *)(a2 + 16);
        goto LABEL_7;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL) && v29 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v30 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v30 < v28 )
          *(_QWORD *)(a1 + 448) = v30;
        goto LABEL_74;
      }
    }
    *(_QWORD *)(a1 + 448) = v29;
    goto LABEL_74;
  }
LABEL_7:
  v5 = 8;
  *(_QWORD *)(a1 + 456) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)a2;
  if ( (unsigned __int8)(*(_BYTE *)(a2 + 32) - 1) <= 0x1Du )
  {
    *(_DWORD *)(a1 + 436) = 1 << *(_BYTE *)(a2 + 32) << *(_DWORD *)(*(_QWORD *)(a1 + 176) + 480LL);
    *(_BYTE *)(a1 + 446) = *(_BYTE *)(a2 + 32);
  }
  v8 = *(_QWORD *)(a1 + 176);
  v9 = *(_DWORD *)(a1 + 436);
  v10 = *(unsigned int *)(v8 + 472);
  if ( v9 )
    v11 = -v9 & (*(_QWORD *)(a1 + 32) + v9 - 1);
  else
    v11 = (v10 + *(_QWORD *)(a1 + 32)) >> *(_BYTE *)(v8 + 480);
  v12 = (v10 + *(_QWORD *)(a1 + 24)) >> *(_BYTE *)(v8 + 480) > v11;
LABEL_12:
  v13 = *(_WORD *)(a2 + 34);
  *(_WORD *)(a1 + 444) = v13;
  if ( (v13 & 0x80FF) != 0 )
  {
    v17 = 4;
    if ( v13 < 0 )
      *(_BYTE *)(a1 + 6) |= 4u;
    if ( *(_DWORD *)(a1 + 240) == 128 )
    {
      v18 = v12 | 0x80000;
      if ( !*(_BYTE *)(a1 + 444) )
        v18 = v12;
      v12 = v18;
      if ( !*(_DWORD *)(a1 + 436) )
      {
        v31 = *(_QWORD *)(a1 + 176);
        for ( i = 16 << *(_DWORD *)(v31 + 480); ; i >>= 1 )
        {
          *(_BYTE *)(a1 + 446) = v17;
          *(_DWORD *)(a1 + 436) = i;
          if ( i <= *(_DWORD *)(v31 + 4808) )
            break;
          --v17;
        }
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 168) + 4LL) & 0x100) == 0
    && (*(_BYTE *)(a1 + 496) & 0x20) == 0
    && (*(_WORD *)(a1 + 444) & 0xC0FF) == 0
    && (v2 & 8) == 0
    && *(_DWORD *)(a1 + 240) == 128
    && !*(_DWORD *)(a1 + 432)
    && (v12 & 8) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 184), 0x20000u);
    v33 = *(_DWORD *)(a1 + 184);
    if ( (v33 & 0x20000) != 0 )
    {
      if ( (v33 & 0x200) != 0 && *(_QWORD *)(a1 + 448) != *(_QWORD *)(a1 + 40) && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 673081LL);
      *(_QWORD *)(a1 + 448) = *(_QWORD *)(a1 + 40);
    }
  }
  v14 = *(_QWORD *)(a1 + 176);
  if ( (*(_DWORD *)(v14 + 4) & 0x4000005) == 1
    && (LOBYTE(v14) = 5, *(_WORD *)a1 == 1797)
    && (LOBYTE(v14) = FsRtlOplockIsFastIoPossible((POPLOCK)(a1 + 88)), (_BYTE)v14) )
  {
    if ( *(_DWORD *)(a1 + 436)
      || (v14 = *(_QWORD *)(a1 + 544)) != 0 && *(_BYTE *)(v14 + 16)
      || (v15 = *(_QWORD *)(a1 + 176), (*(_DWORD *)(v15 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a1 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a1 + 512)
      || *(_QWORD *)(v15 + 40) )
    {
      v6 = 2;
    }
  }
  else
  {
    v6 = 0;
  }
  *(_BYTE *)(a1 + 5) = v6;
  _InterlockedOr((volatile signed __int32 *)(a1 + 184), v12 | 0x230);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 184), ~v5);
  return v14;
}
