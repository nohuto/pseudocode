/*
 * XREFs of NtfsPlanComplexIoRuns @ 0x1C001AA90
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C000F094 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C000FEA0 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C00112B4 (NtfsSetupSubrequest.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C001BBB4 (NtfsAllocateCompressionBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsPlanComplexIoRuns(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        unsigned int *a7,
        __int64 a8)
{
  __int64 v8; // rax
  unsigned int v9; // esi
  __int16 v11; // r8
  int v12; // r11d
  char v13; // dl
  __int64 v15; // r10
  __int64 v16; // rbp
  char v17; // cl
  unsigned int v18; // r14d
  __int64 v19; // rbx
  unsigned int v20; // r8d
  __int64 v21; // rbp
  unsigned int v22; // edi
  __int64 v23; // r12
  unsigned int v24; // edi
  char v25; // al
  char v26; // r8
  unsigned int v27; // esi
  _DWORD *v28; // r9
  unsigned int v29; // r8d
  LONGLONG v30; // rdx
  int v31; // r8d
  int v32; // ecx
  __int64 v33; // rcx
  unsigned int v34; // eax
  unsigned int v35; // edx
  int v36; // eax
  unsigned int v37; // r9d
  int v39; // r9d
  _OWORD *PoolWithTag; // rcx
  _OWORD *v41; // rax
  __int64 v42; // [rsp+28h] [rbp-A0h]
  __int64 v43; // [rsp+30h] [rbp-98h]
  __int64 v44; // [rsp+38h] [rbp-90h]
  __int64 v45; // [rsp+40h] [rbp-88h]
  bool v46; // [rsp+50h] [rbp-78h]
  unsigned int v47; // [rsp+54h] [rbp-74h]
  int v48; // [rsp+58h] [rbp-70h]
  unsigned int v49; // [rsp+5Ch] [rbp-6Ch]
  int v50; // [rsp+60h] [rbp-68h]
  __int64 v51; // [rsp+68h] [rbp-60h]
  __int64 v52; // [rsp+70h] [rbp-58h]
  __int64 v53; // [rsp+78h] [rbp-50h] BYREF
  LONGLONG v54[9]; // [rsp+80h] [rbp-48h] BYREF
  char v55; // [rsp+D0h] [rbp+8h]
  char v57; // [rsp+E0h] [rbp+18h]

  v8 = *(_QWORD *)(a3 + 168);
  v9 = 0;
  v47 = 0;
  v11 = *(_WORD *)(a3 + 444);
  v12 = a2;
  v13 = 0;
  v15 = *(_QWORD *)(v8 + 88);
  v16 = a4;
  v17 = *(_BYTE *)(a1 + 24);
  v50 = 0;
  v52 = 0LL;
  v48 = 0;
  v51 = v15;
  v55 = 0;
  v46 = (_BYTE)v11 != 0;
  if ( v17 != 4 || (v57 = 1, (v11 & 0x80FF) != 0x8000) )
    v57 = 0;
  v18 = *(_DWORD *)(a3 + 436);
  v19 = a8;
  if ( (_BYTE)v11 )
  {
    v20 = a4 & (v18 - 1);
    v21 = a4 - v20;
    v49 = v20;
    v22 = -v18 & (v20 + v18 + a5 - 1);
    if ( v22 > v18 )
      v22 = *(_DWORD *)(a3 + 436);
    if ( v17 != 4 )
    {
      v39 = a8;
      LODWORD(a8) = *(_DWORD *)(a3 + 436);
      NtfsAllocateCompressionBuffer(a1, a3, v12, v39, (__int64)&a8, 0);
      v15 = v51;
      v48 = 0;
      *(_DWORD *)(v19 + 76) = v18;
    }
    v23 = *(unsigned int *)(v19 + 68);
    v13 = 0;
    v16 = v23 + v21;
    v24 = v22 - v23;
  }
  else
  {
    v24 = a5;
    LODWORD(v23) = *(_DWORD *)(a8 + 68);
    if ( a5 > *(_DWORD *)(a8 + 76) - (int)v23 )
      v24 = *(_DWORD *)(a8 + 76) - v23;
    a5 = v24;
    v49 = v24;
  }
  *(_DWORD *)(*(_QWORD *)(v19 + 80) + 4LL) = 0;
  if ( !v24 )
    goto LABEL_37;
  while ( !v13 )
  {
    v25 = NtfsLookupAllocation(a1, a3, v16 >> *(_BYTE *)(v15 + 480), v54, &v53);
    v15 = v51;
    v26 = v25;
    v27 = v24;
    LOBYTE(a8) = v25;
    if ( v53 << *(_BYTE *)(v51 + 480) < (unsigned __int64)v24 )
      v27 = v53 << *(_BYTE *)(v51 + 480);
    if ( v25 )
    {
      v28 = a7;
      v29 = *a7;
      if ( *a7 >= 7 )
      {
        if ( v29 > 7
          && (v16 & -v18) != (-v18 & (*(unsigned int *)(*(_QWORD *)(v19 + 80) + 16LL * (v29 - 1) + 4) + v52 - 1)) )
        {
          goto LABEL_57;
        }
        if ( v27 + ((unsigned int)v16 & (v18 - 1)) >= v18 )
        {
          v55 = 1;
          v27 -= (v18 - 1) & (v27 + v16);
        }
      }
      if ( v29 == 8 && *(_DWORD *)(v19 + 88) == 8 )
      {
        PoolWithTag = ExAllocatePoolWithTag(
                        (POOL_TYPE)512,
                        16LL * (((v18 + *(_DWORD *)(v51 + 472)) >> *(_DWORD *)(v51 + 480)) + 7),
                        0x4446744Eu);
        if ( !PoolWithTag )
          goto LABEL_57;
        v41 = *(_OWORD **)(v19 + 80);
        v15 = v51;
        v28 = a7;
        *PoolWithTag = *v41;
        PoolWithTag[1] = v41[1];
        PoolWithTag[2] = v41[2];
        PoolWithTag[3] = v41[3];
        PoolWithTag[4] = v41[4];
        PoolWithTag[5] = v41[5];
        PoolWithTag[6] = v41[6];
        PoolWithTag[7] = v41[7];
        *(_QWORD *)(v19 + 80) = PoolWithTag;
        *(_DWORD *)(v19 + 88) = ((v18 + *(_DWORD *)(v51 + 472)) >> *(_DWORD *)(v51 + 480)) + 7;
      }
      v30 = v54[0] << *(_BYTE *)(v15 + 480);
      if ( !v30 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 791174, (_DWORD)v28, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x72000C1286LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 791174LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 791174LL);
        __debugbreak();
      }
      if ( v24 == v27 || v55 )
        v31 = 256;
      else
        v31 = v50;
      v32 = v31 | 0x200;
      LODWORD(v45) = a6;
      if ( !*v28 )
        v32 = v31;
      LODWORD(v44) = v32;
      LODWORD(v43) = v27;
      v50 = v32;
      LODWORD(v42) = v23;
      *(_QWORD *)(*(_QWORD *)(v19 + 80) + 16LL * *a7 + 8) = NtfsSetupSubrequest(
                                                              a1,
                                                              a2,
                                                              a3,
                                                              v16,
                                                              v30,
                                                              v42,
                                                              v43,
                                                              v44,
                                                              v45);
      v33 = *(_QWORD *)(v19 + 80);
      if ( !*(_QWORD *)(v33 + 16LL * *a7 + 8) )
      {
LABEL_57:
        v9 = v47;
        break;
      }
      *(_DWORD *)(v33 + 16LL * *a7) = v23;
      v52 = v16;
      *(_DWORD *)(*(_QWORD *)(v19 + 80) + 16LL * *a7 + 4) = v27;
      v34 = *a7 + 1;
      if ( v34 < *(_DWORD *)(v19 + 88) )
        *(_DWORD *)(*(_QWORD *)(v19 + 80) + 16LL * v34 + 4) = 0;
      ++*a7;
      v48 += v27;
      v26 = a8;
      LODWORD(v23) = v27 + v23;
      v15 = v51;
    }
    v24 -= v27;
    v16 += v27;
    v35 = v27;
    if ( v46 )
    {
      if ( ((v18 - 1) & (unsigned int)v16) != 0 )
      {
        v27 = 0;
      }
      else
      {
        v27 += *(_DWORD *)(v19 + 68) - v49;
        v49 = 0;
      }
    }
    v36 = *(_DWORD *)(v19 + 68);
    *(_DWORD *)(v19 + 72) = v36;
    if ( !v57 || v26 )
      *(_DWORD *)(v19 + 68) = v35 + v36;
    v37 = v47;
    if ( v27 > a5 - v47 )
    {
      v9 = a5;
      v47 = a5;
    }
    else
    {
      v47 += v27;
      v9 = v27 + v37;
    }
    if ( (**(_DWORD **)(a1 + 168) & 0x4000) != 0 )
      break;
    if ( !v24 )
      goto LABEL_37;
    v13 = v55;
  }
  if ( !v24 )
  {
LABEL_37:
    *(_DWORD *)(v19 + 76) = 0;
    *(_DWORD *)(v19 + 68) = 0;
    *(_DWORD *)(v19 + 72) = 0;
  }
  return v9;
}
