/*
 * XREFs of NtfsPrepareSimpleBuffers @ 0x1C000F880
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C000F094 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsReserveClusters @ 0x1C0002280 (NtfsReserveClusters.c)
 *     NtfsLookupAllocation @ 0x1C000FEA0 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C00112B4 (NtfsSetupSubrequest.c)
 *     NtfsMapCompressionContext @ 0x1C0012B60 (NtfsMapCompressionContext.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C001BBB4 (NtfsAllocateCompressionBuffer.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C001CCBC (NtfsDeallocateCompressionBuffer.c)
 *     NtfsTransformUsaBlock @ 0x1C001DBB8 (NtfsTransformUsaBlock.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C00223B0 (NtfsFillIrpBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEncryptBuffers @ 0x1C003B680 (NtfsEncryptBuffers.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     LfsCheckWriteThroughIo @ 0x1C01134F0 (LfsCheckWriteThroughIo.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsPrepareSimpleBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  char v8; // r15
  __int64 v9; // r10
  char v12; // r15
  __int64 v14; // r9
  __int64 v15; // rax
  unsigned int v16; // edi
  char v17; // dl
  __int16 v18; // r11
  __int64 v19; // rcx
  __int64 v20; // rcx
  bool v21; // r8
  unsigned int v22; // esi
  unsigned int v23; // r8d
  unsigned int v24; // r12d
  __int64 v25; // rdi
  char v26; // dl
  __int64 v27; // r8
  char v28; // r11
  unsigned int v29; // edi
  int v30; // r10d
  int v31; // edx
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rsi
  int v40; // eax
  int v41; // ecx
  __int64 v42; // r12
  char v43; // al
  int v44; // r8d
  int v45; // ecx
  void *v46; // rcx
  __int64 v47; // rcx
  signed __int64 v48; // rcx
  int v49; // eax
  int v50; // eax
  int v51; // eax
  int v52; // [rsp+20h] [rbp-98h]
  unsigned int v53; // [rsp+50h] [rbp-68h]
  unsigned int v54; // [rsp+54h] [rbp-64h] BYREF
  unsigned int v55; // [rsp+58h] [rbp-60h]
  char v56; // [rsp+5Ch] [rbp-5Ch]
  char v57; // [rsp+5Dh] [rbp-5Bh]
  char v58; // [rsp+5Eh] [rbp-5Ah]
  int v59; // [rsp+60h] [rbp-58h]
  __int64 v60; // [rsp+68h] [rbp-50h] BYREF
  __int64 v61; // [rsp+70h] [rbp-48h] BYREF
  bool v62; // [rsp+C0h] [rbp+8h]
  char v64; // [rsp+D0h] [rbp+18h]

  v8 = *(_BYTE *)(a1 + 8);
  v9 = 0LL;
  v53 = 0;
  v59 = 0;
  v12 = v8 & 1;
  v14 = a2;
  v58 = v12;
  v15 = *(_QWORD *)(a3 + 168);
  v16 = 0;
  v17 = *(_BYTE *)(a1 + 24);
  v57 = v17;
  v18 = -32513;
  v19 = *(_QWORD *)(v15 + 88);
  if ( v17 != 4 )
    goto LABEL_2;
  if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
  {
    v59 = 8;
    if ( (dword_1C007F1D0 & 0x200000) != 0 )
    {
      v59 = 12;
    }
    else if ( a3 == *(_QWORD *)(v19 + 64) && (*(_DWORD *)(v19 + 4) & 0x1000) != 0 )
    {
      v43 = LfsCheckWriteThroughIo(*(_QWORD *)(v19 + 224));
      v45 = v44;
      if ( v43 )
        v45 = 12;
      v59 = v45;
    }
  }
  if ( ((unsigned __int16)v18 & *(_WORD *)(a3 + 444)) == -32768 )
    v64 = 1;
  else
LABEL_2:
    v64 = 0;
  v20 = *(_QWORD *)(a3 + 488);
  v21 = v20 && *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 184) >= 0;
  v62 = v21;
  if ( *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !v20 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 790093LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 790093LL);
    __debugbreak();
  }
  if ( *(_BYTE *)(a8 + 110) )
  {
    v48 = *(_QWORD *)(a8 + 160);
    if ( a4 >= v48 )
      return 0xFFFFFFFFLL;
    v22 = a5;
    if ( a5 + a4 > v48 )
      v22 = v48 - a4;
  }
  else
  {
    v22 = a5;
  }
  if ( v17 == 4 && ((*(_DWORD *)(a3 + 496) & 8) != 0 || v21) )
  {
    v40 = *(_DWORD *)(a8 + 76);
    v41 = *(_DWORD *)(a8 + 68);
    if ( v40 == v41 )
    {
      v54 = v22;
      v42 = NtfsMapCompressionContext(a8, v14);
      if ( !*(_QWORD *)(a8 + 32) || *(_DWORD *)(a8 + 40) < v22 )
      {
        NtfsAllocateCompressionBuffer(a1, a3, a2, a8, (__int64)&v54, 0);
        if ( v54 < v22 )
        {
          v22 = v54;
          if ( !v12 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790205LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790205LL);
            __debugbreak();
          }
        }
        else if ( !v12 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 168) + 64LL) = a8;
        }
      }
      if ( v62 )
      {
        if ( !v42 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 790229LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 790229LL);
          __debugbreak();
        }
        NtfsEncryptBuffers(
          v42 + *(_DWORD *)(a8 + 64),
          a3,
          a4,
          v22,
          v42 + *(unsigned int *)(a8 + 64),
          *(_QWORD *)(a8 + 32));
      }
      else
      {
        NtfsTransformUsaBlock(*(PMDL *)(a8 + 48), v22, *(_DWORD *)(a8 + 64));
      }
      LODWORD(v9) = 0;
      *(_DWORD *)(a8 + 76) = v22;
      *(_QWORD *)(a8 + 68) = 0LL;
      v55 = 0;
    }
    else
    {
      v22 = v40 - v41;
      v55 = *(_DWORD *)(a8 + 68);
    }
  }
  else
  {
    v55 = *(_DWORD *)(a8 + 64);
    *(_DWORD *)(a8 + 76) = v22;
    *(_QWORD *)(a8 + 68) = v9;
  }
  v23 = v9;
  v54 = v9;
  *a7 = v9;
  v24 = a4 & *(_DWORD *)(*(_QWORD *)(a1 + 64) + 472LL);
  if ( !v22 )
  {
LABEL_33:
    v38 = a2;
    goto LABEL_34;
  }
  while ( 1 )
  {
    if ( *a7 == 8 )
      goto LABEL_32;
    v25 = a4 >> *(_BYTE *)(*(_QWORD *)(a1 + 64) + 480LL);
    while ( *(_DWORD *)(a1 + 256) )
    {
      v46 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
      if ( v46 )
      {
        CcUnpinData(v46);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
    v56 = NtfsLookupAllocation(a1, a3, v25, &v61, &v60);
    v26 = v56;
    if ( !v56 )
    {
      v47 = *(_QWORD *)(a1 + 64);
      if ( (*(_DWORD *)(v47 + 4) & 0x10) == 0 && a3 != *(_QWORD *)(v47 + 48) && (*(_WORD *)(a3 + 444) & 0x80FF) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 790371, v14, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x6F000C0F63LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790371LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790371LL);
        __debugbreak();
      }
    }
    if ( !v64 )
    {
LABEL_17:
      v14 = v55;
      goto LABEL_18;
    }
    if ( !v56 )
      break;
    if ( !*(_QWORD *)(a8 + 48) || v62 )
      goto LABEL_17;
    LOBYTE(v14) = 1;
    NtfsDeallocateCompressionBuffer(a1, a2, a8, v14);
    v14 = *(unsigned int *)(a8 + 64);
    v26 = v56;
    v55 = *(_DWORD *)(a8 + 64);
LABEL_18:
    v27 = *(_QWORD *)(a1 + 64);
    v28 = *(_BYTE *)(v27 + 480);
    if ( (v60 << v28) - (unsigned __int64)v24 < v22 )
      v29 = (v60 << v28) - v24;
    else
      v29 = v22;
    if ( !v29 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 790513, v14, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x70000C0FF1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790513LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790513LL);
      __debugbreak();
    }
    if ( v26 )
    {
      if ( !v61 && !v24 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 790533, v14, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x71000C1005LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790533LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790533LL);
        __debugbreak();
      }
      v30 = v59;
      if ( v22 == v29 && !*a7 )
        v30 = v59 | 0x100;
      v31 = v30 | 0x200;
      if ( !*a7 )
        v31 = v30;
      v59 = v31;
      v32 = NtfsSetupSubrequest(a1, a2, a3, a4, v24 + (v61 << v28), v14, v29, v31, a6);
      v23 = v54;
      *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)*a7 + 8) = v32;
      v33 = *(_QWORD *)(a8 + 80);
      if ( !*(_QWORD *)(v33 + 16LL * (unsigned int)*a7 + 8) )
      {
LABEL_128:
        LODWORD(v9) = 0;
LABEL_32:
        v16 = v53;
        goto LABEL_33;
      }
      v34 = v55;
      v23 += v29;
      *(_DWORD *)(v33 + 16LL * (unsigned int)*a7) = v55;
      v35 = (unsigned int)*a7;
      v36 = *(_QWORD *)(a8 + 80);
      v54 = v23;
      *(_DWORD *)(v36 + 16 * v35 + 4) = v29;
      ++*a7;
    }
    else
    {
      if ( v57 != 4 && (!*a7 || (*(_DWORD *)(v27 + 4) & 0x10) != 0) )
      {
        v38 = a2;
        LOBYTE(v52) = 0;
        NtfsFillIrpBuffer(a1, a2, v29, v14, v52);
        if ( (*(_DWORD *)(a2 + 16) & 2) != 0
          && (*(_BYTE *)(a3 + 4) & 0x20) != 0
          && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
          && !NtfsReserveClusters(a1, a3, a4, v29, 0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 790657LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 790657LL);
          __debugbreak();
        }
        v49 = *(_DWORD *)(a8 + 68);
        v23 = v54;
        *(_DWORD *)(a8 + 72) = v49;
        v50 = v29 + v49;
        v16 = v29 + v53;
        LODWORD(v9) = 0;
        *(_DWORD *)(a8 + 68) = v50;
        goto LABEL_34;
      }
      v51 = *(_DWORD *)(v27 + 4);
      v23 = v54;
      if ( (v51 & 0x10) == 0 )
        goto LABEL_128;
      v34 = v55;
    }
    v37 = *(_DWORD *)(a8 + 68);
    v53 += v29;
    LODWORD(v9) = 0;
    *(_DWORD *)(a8 + 72) = v37;
    v22 -= v29;
    v55 = v29 + v34;
    *(_DWORD *)(a8 + 68) = v29 + v37;
    v24 = 0;
    a4 += v29;
    if ( (**(_DWORD **)(a1 + 168) & 0x4000) != 0 || !v22 )
      goto LABEL_32;
  }
  if ( !v58 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790418LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790418LL);
    __debugbreak();
  }
  v23 = v54;
  LODWORD(v9) = 0;
  v16 = v53;
  v38 = a2;
  if ( !v54 )
    *(_QWORD *)(a8 + 68) = 0LL;
LABEL_34:
  if ( !v64 || v23 )
  {
    if ( *(_DWORD *)(a8 + 76) == *(_DWORD *)(a8 + 68) )
    {
      *(_QWORD *)(a8 + 72) = 0LL;
      *(_DWORD *)(a8 + 68) = v9;
    }
    return v16;
  }
  else
  {
    LOBYTE(v14) = 1;
    *(_BYTE *)(a8 + 109) = 1;
    NtfsDeallocateCompressionBuffer(a1, v38, a8, v14);
    return 0xFFFFFFFFLL;
  }
}
