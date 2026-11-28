/*
 * XREFs of NtfsPrepareSimpleBuffers @ 0x1C0010720
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0012074 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsDeallocateCompressionBuffer @ 0x1C00032DC (NtfsDeallocateCompressionBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0004200 (NtfsAllocateCompressionBuffer.c)
 *     NtfsReserveClusters @ 0x1C0005E68 (NtfsReserveClusters.c)
 *     NtfsMapCompressionContext @ 0x1C000B384 (NtfsMapCompressionContext.c)
 *     NtfsLookupAllocation @ 0x1C0010460 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C0010D90 (NtfsSetupSubrequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsTransformUsaBlock @ 0x1C001CC4C (NtfsTransformUsaBlock.c)
 *     NtfsFillIrpBuffer @ 0x1C0020540 (NtfsFillIrpBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEncryptBuffers @ 0x1C0039AD4 (NtfsEncryptBuffers.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     LfsCheckWriteThroughIo @ 0x1C0102368 (LfsCheckWriteThroughIo.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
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
  __int64 v8; // r10
  char v10; // r12
  __int64 v11; // r13
  __int64 v12; // r9
  __int64 v14; // rcx
  unsigned int v15; // edi
  __int64 v16; // rcx
  char v17; // al
  bool v18; // r8
  unsigned int v19; // esi
  unsigned int v20; // r8d
  unsigned int v21; // r12d
  LONGLONG v22; // rdi
  int v23; // r9d
  char v24; // r13
  __int64 v25; // r9
  __int64 v26; // rdx
  char v27; // r8
  unsigned int v28; // edi
  int v29; // edx
  bool v30; // zf
  __int64 v31; // r13
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // eax
  _QWORD *v38; // rsi
  char v40; // al
  int v41; // r8d
  int v42; // ecx
  int v43; // eax
  int v44; // ecx
  PVOID v45; // r14
  void *v46; // rcx
  __int64 v47; // rcx
  signed __int64 v48; // rcx
  int v49; // eax
  int v50; // eax
  int v51; // [rsp+20h] [rbp-A8h]
  bool v52; // [rsp+50h] [rbp-78h]
  char v53; // [rsp+51h] [rbp-77h]
  unsigned int v54; // [rsp+54h] [rbp-74h]
  int v55; // [rsp+58h] [rbp-70h]
  unsigned int v56; // [rsp+5Ch] [rbp-6Ch]
  unsigned int v57; // [rsp+60h] [rbp-68h] BYREF
  LONGLONG v58; // [rsp+68h] [rbp-60h] BYREF
  LONGLONG v59[3]; // [rsp+70h] [rbp-58h] BYREF
  bool v60; // [rsp+D0h] [rbp+8h]
  __int64 v61; // [rsp+D8h] [rbp+10h]
  bool v62; // [rsp+E0h] [rbp+18h]
  __int64 v63; // [rsp+E8h] [rbp+20h]

  v63 = a4;
  v61 = a2;
  v8 = 0LL;
  v10 = *(_BYTE *)(a1 + 8) & 1;
  v54 = 0;
  v11 = a4;
  v55 = 0;
  v12 = a2;
  v53 = v10;
  v30 = *(_BYTE *)(a1 + 24) == 4;
  v14 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v15 = 0;
  LOBYTE(a2) = !v30;
  v52 = !v30;
  if ( *(_BYTE *)(a1 + 24) == 4 && (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
  {
    v55 = 8;
    if ( (dword_1C0073F50 & 0x200000) != 0 )
    {
      v55 = 12;
    }
    else if ( a3 == *(_QWORD *)(v14 + 64) && (*(_DWORD *)(v14 + 4) & 0x1000) != 0 )
    {
      v40 = LfsCheckWriteThroughIo(*(_QWORD *)(v14 + 216), a2, 8LL, v12);
      v42 = v41;
      if ( v40 )
        v42 = 12;
      v55 = v42;
    }
  }
  v62 = !(_BYTE)a2 && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000;
  v16 = *(_QWORD *)(a3 + 488);
  v17 = a6;
  v18 = 0;
  if ( v16 )
  {
    if ( *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 )
    {
      v17 = a6;
      if ( *(int *)(a3 + 184) >= 0 )
        v18 = 1;
    }
  }
  v60 = v18;
  if ( *(_DWORD *)(a3 + 240) == 128 && (v17 & 6) == 0 && (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !v16 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 790076LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 790076LL);
    __debugbreak();
  }
  if ( *(_BYTE *)(a8 + 110) )
  {
    v48 = *(_QWORD *)(a8 + 160);
    if ( v11 >= v48 )
      return 0xFFFFFFFFLL;
    v19 = a5;
    if ( a5 + v11 > v48 )
      v19 = v48 - v11;
  }
  else
  {
    v19 = a5;
  }
  if ( !(_BYTE)a2 && ((*(_DWORD *)(a3 + 496) & 8) != 0 || v18) )
  {
    v43 = *(_DWORD *)(a8 + 76);
    v44 = *(_DWORD *)(a8 + 68);
    if ( v43 == v44 )
    {
      v57 = v19;
      v45 = NtfsMapCompressionContext(a8, v12);
      if ( !*(_QWORD *)(a8 + 32) || *(_DWORD *)(a8 + 40) < v19 )
      {
        NtfsAllocateCompressionBuffer(a1, a3, v61, a8, &v57, 0);
        if ( v57 < v19 )
        {
          v19 = v57;
          if ( !v10 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790188LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790188LL);
            __debugbreak();
          }
        }
        else if ( !v10 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 168) + 64LL) = a8;
        }
      }
      if ( v60 )
      {
        if ( !v45 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 790212LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 790212LL);
          __debugbreak();
        }
        NtfsEncryptBuffers(
          (_DWORD)v45 + *(_DWORD *)(a8 + 64),
          a3,
          v11,
          v19,
          (__int64)v45 + *(unsigned int *)(a8 + 64),
          *(_QWORD *)(a8 + 32));
      }
      else
      {
        NtfsTransformUsaBlock(*(PMDL *)(a8 + 48), v19, *(_DWORD *)(a8 + 64));
      }
      LODWORD(v8) = 0;
      *(_DWORD *)(a8 + 76) = v19;
      *(_QWORD *)(a8 + 68) = 0LL;
      v56 = 0;
    }
    else
    {
      v19 = v43 - v44;
      v56 = *(_DWORD *)(a8 + 68);
    }
  }
  else
  {
    v56 = *(_DWORD *)(a8 + 64);
    *(_DWORD *)(a8 + 76) = v19;
    *(_QWORD *)(a8 + 68) = v8;
  }
  v20 = v8;
  v57 = v8;
  *a7 = v8;
  v21 = v11 & *(_DWORD *)(*(_QWORD *)(a1 + 64) + 464LL);
  if ( !v19 )
  {
LABEL_35:
    v38 = (_QWORD *)v61;
    goto LABEL_36;
  }
  while ( 1 )
  {
    if ( *a7 == 8 )
      goto LABEL_34;
    v22 = v11 >> *(_BYTE *)(*(_QWORD *)(a1 + 64) + 472LL);
    while ( *(_DWORD *)(a1 + 256) )
    {
      v46 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
      if ( v46 )
      {
        CcUnpinData(v46);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
    v24 = NtfsLookupAllocation(a1, a3, v22, v59, &v58);
    if ( !v24 )
    {
      v47 = *(_QWORD *)(a1 + 64);
      if ( (*(_DWORD *)(v47 + 4) & 0x10) == 0 && a3 != *(_QWORD *)(v47 + 48) && (*(_WORD *)(a3 + 444) & 0x80FF) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 790354, v23, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x6F000C0F52LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790354LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790354LL);
        __debugbreak();
      }
    }
    if ( !v62 )
    {
LABEL_18:
      v25 = v56;
      goto LABEL_19;
    }
    if ( !v24 )
      break;
    if ( !*(_QWORD *)(a8 + 48) || v60 )
      goto LABEL_18;
    NtfsDeallocateCompressionBuffer(a1, (_QWORD *)v61, a8, 1);
    v25 = *(unsigned int *)(a8 + 64);
    v56 = *(_DWORD *)(a8 + 64);
LABEL_19:
    v26 = *(_QWORD *)(a1 + 64);
    v27 = *(_BYTE *)(v26 + 472);
    if ( (v58 << v27) - (unsigned __int64)v21 < v19 )
      v28 = (v58 << v27) - v21;
    else
      v28 = v19;
    if ( !v28 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 790496, v25, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x70000C0FE0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790496LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790496LL);
      __debugbreak();
    }
    if ( v24 )
    {
      if ( !v59[0] && !v21 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 790516, v25, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x71000C0FF4LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790516LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790516LL);
        __debugbreak();
      }
      v29 = v55;
      if ( v19 == v28 )
      {
        v30 = *a7 == 0;
        if ( !*a7 )
        {
          v29 = v55 | 0x100;
          v55 |= 0x100u;
          goto LABEL_27;
        }
      }
      else
      {
LABEL_27:
        v30 = *a7 == 0;
      }
      if ( !v30 )
      {
        v29 |= 0x200u;
        v55 = v29;
      }
      v31 = v63;
      v32 = NtfsSetupSubrequest(a1, v61, a3, v63, v21 + (v59[0] << v27), v25, v28, v29, a6);
      v20 = v57;
      *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)*a7 + 8) = v32;
      v33 = *(_QWORD *)(a8 + 80);
      if ( !*(_QWORD *)(v33 + 16LL * (unsigned int)*a7 + 8) )
      {
LABEL_129:
        LODWORD(v8) = 0;
LABEL_34:
        v15 = v54;
        goto LABEL_35;
      }
      v34 = v56;
      v20 += v28;
      *(_DWORD *)(v33 + 16LL * (unsigned int)*a7) = v56;
      v35 = (unsigned int)*a7;
      v36 = *(_QWORD *)(a8 + 80);
      v57 = v20;
      *(_DWORD *)(v36 + 16 * v35 + 4) = v28;
      ++*a7;
      goto LABEL_32;
    }
    if ( v52 && (!*a7 || (*(_DWORD *)(v26 + 4) & 0x10) != 0) )
    {
      v38 = (_QWORD *)v61;
      LOBYTE(v51) = 0;
      NtfsFillIrpBuffer(a1, v61, v28, v25, v51);
      if ( (*(_DWORD *)(v61 + 16) & 2) != 0
        && (*(_BYTE *)(a3 + 4) & 0x20) != 0
        && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
        && !NtfsReserveClusters(a1, a3, v63, v28, 0) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 790640LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 790640LL);
        __debugbreak();
      }
      v49 = *(_DWORD *)(a8 + 68);
      v20 = v57;
      *(_DWORD *)(a8 + 72) = v49;
      v50 = v28 + v49;
      v15 = v28 + v54;
      LODWORD(v8) = 0;
      *(_DWORD *)(a8 + 68) = v50;
      goto LABEL_36;
    }
    v20 = v57;
    if ( (*(_DWORD *)(v26 + 4) & 0x10) == 0 )
      goto LABEL_129;
    v31 = v63;
    v34 = v56;
LABEL_32:
    v37 = *(_DWORD *)(a8 + 68);
    v54 += v28;
    LODWORD(v8) = 0;
    *(_DWORD *)(a8 + 72) = v37;
    v19 -= v28;
    v56 = v28 + v34;
    *(_DWORD *)(a8 + 68) = v28 + v37;
    v21 = 0;
    v11 = v28 + v31;
    v63 = v11;
    if ( (**(_DWORD **)(a1 + 168) & 0x4000) != 0 || !v19 )
      goto LABEL_34;
  }
  if ( !v53 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790401LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790401LL);
    __debugbreak();
  }
  v20 = v57;
  LODWORD(v8) = 0;
  v15 = v54;
  v38 = (_QWORD *)v61;
  if ( !v57 )
    *(_QWORD *)(a8 + 68) = 0LL;
LABEL_36:
  if ( !v62 || v20 )
  {
    if ( *(_DWORD *)(a8 + 76) == *(_DWORD *)(a8 + 68) )
    {
      *(_QWORD *)(a8 + 72) = 0LL;
      *(_DWORD *)(a8 + 68) = v8;
    }
    return v15;
  }
  else
  {
    *(_BYTE *)(a8 + 109) = 1;
    NtfsDeallocateCompressionBuffer(a1, v38, a8, 1);
    return 0xFFFFFFFFLL;
  }
}
