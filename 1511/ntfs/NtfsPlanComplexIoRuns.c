/*
 * XREFs of NtfsPlanComplexIoRuns @ 0x1C001F054
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0012074 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsAllocateCompressionBuffer @ 0x1C0004200 (NtfsAllocateCompressionBuffer.c)
 *     NtfsLookupAllocation @ 0x1C0010460 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C0010D90 (NtfsSetupSubrequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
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
  unsigned int v8; // esi
  char v10; // dl
  char v12; // cl
  __int64 v14; // r10
  __int64 v15; // rbp
  __int16 v16; // ax
  unsigned int v17; // r14d
  __int64 v18; // rbx
  unsigned int v19; // r8d
  __int64 v20; // rbp
  unsigned int v21; // edi
  __int64 v22; // r12
  unsigned int v23; // edi
  char v24; // al
  char v25; // r8
  unsigned int v26; // esi
  _DWORD *v27; // r9
  unsigned int v28; // r8d
  LONGLONG v29; // rdx
  int v30; // eax
  __int64 v31; // rcx
  unsigned int v32; // eax
  unsigned int v33; // edx
  int v34; // eax
  unsigned int v35; // r9d
  __int64 v37; // r9
  _OWORD *PoolWithTag; // rcx
  _OWORD *v39; // rax
  __int64 v40; // [rsp+28h] [rbp-A0h]
  __int64 v41; // [rsp+30h] [rbp-98h]
  __int64 v42; // [rsp+38h] [rbp-90h]
  __int64 v43; // [rsp+40h] [rbp-88h]
  bool v44; // [rsp+50h] [rbp-78h]
  unsigned int v45; // [rsp+54h] [rbp-74h]
  unsigned int v46; // [rsp+58h] [rbp-70h]
  int v47; // [rsp+5Ch] [rbp-6Ch]
  int v48; // [rsp+60h] [rbp-68h]
  __int64 v49; // [rsp+68h] [rbp-60h]
  __int64 v50; // [rsp+70h] [rbp-58h]
  LONGLONG v51; // [rsp+78h] [rbp-50h] BYREF
  LONGLONG v52[9]; // [rsp+80h] [rbp-48h] BYREF
  char v53; // [rsp+D0h] [rbp+8h]
  char v55; // [rsp+E0h] [rbp+18h]

  v8 = 0;
  v45 = 0;
  v10 = 0;
  v12 = *(_BYTE *)(a1 + 24);
  v14 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v15 = a4;
  v49 = v14;
  v48 = 0;
  v50 = 0LL;
  v47 = 0;
  v16 = *(_WORD *)(a3 + 444);
  v53 = 0;
  v44 = (_BYTE)v16 != 0;
  if ( v12 != 4 || (v55 = 1, (v16 & 0x80FF) != 0x8000) )
    v55 = 0;
  v17 = *(_DWORD *)(a3 + 436);
  v18 = a8;
  if ( (_BYTE)v16 )
  {
    v19 = a4 & (v17 - 1);
    v20 = a4 - v19;
    v46 = v19;
    v21 = -v17 & (v19 + v17 + a5 - 1);
    if ( v21 > v17 )
      v21 = *(_DWORD *)(a3 + 436);
    if ( v12 != 4 )
    {
      v37 = a8;
      LODWORD(a8) = *(_DWORD *)(a3 + 436);
      NtfsAllocateCompressionBuffer(a1, a3, a2, v37, &a8, 0);
      v14 = v49;
      v47 = 0;
      *(_DWORD *)(v18 + 76) = v17;
    }
    v22 = *(unsigned int *)(v18 + 68);
    v10 = 0;
    v15 = v22 + v20;
    v23 = v21 - v22;
  }
  else
  {
    v23 = a5;
    LODWORD(v22) = *(_DWORD *)(a8 + 68);
    if ( a5 > *(_DWORD *)(a8 + 76) - (int)v22 )
      v23 = *(_DWORD *)(a8 + 76) - v22;
    a5 = v23;
    v46 = v23;
  }
  *(_DWORD *)(*(_QWORD *)(v18 + 80) + 4LL) = 0;
  if ( !v23 )
    goto LABEL_36;
  while ( !v10 )
  {
    v24 = NtfsLookupAllocation(a1, a3, v15 >> *(_BYTE *)(v14 + 472), v52, &v51);
    v14 = v49;
    v25 = v24;
    v26 = v23;
    LOBYTE(a8) = v24;
    if ( v51 << *(_BYTE *)(v49 + 472) < (unsigned __int64)v23 )
      v26 = v51 << *(_BYTE *)(v49 + 472);
    if ( v24 )
    {
      v27 = a7;
      v28 = *a7;
      if ( *a7 >= 7 )
      {
        if ( v28 > 7
          && (v15 & -v17) != (-v17 & (*(unsigned int *)(*(_QWORD *)(v18 + 80) + 16LL * (v28 - 1) + 4) + v50 - 1)) )
        {
          goto LABEL_57;
        }
        if ( v26 + ((unsigned int)v15 & (v17 - 1)) >= v17 )
        {
          v53 = 1;
          v26 -= (v17 - 1) & (v26 + v15);
        }
      }
      if ( v28 == 8 && *(_DWORD *)(v18 + 88) == 8 )
      {
        PoolWithTag = ExAllocatePoolWithTag(
                        (POOL_TYPE)512,
                        16LL * (((v17 + *(_DWORD *)(v49 + 464)) >> *(_DWORD *)(v49 + 472)) + 7),
                        0x4446744Eu);
        if ( !PoolWithTag )
          goto LABEL_57;
        v39 = *(_OWORD **)(v18 + 80);
        v14 = v49;
        v27 = a7;
        *PoolWithTag = *v39;
        PoolWithTag[1] = v39[1];
        PoolWithTag[2] = v39[2];
        PoolWithTag[3] = v39[3];
        PoolWithTag[4] = v39[4];
        PoolWithTag[5] = v39[5];
        PoolWithTag[6] = v39[6];
        PoolWithTag[7] = v39[7];
        *(_QWORD *)(v18 + 80) = PoolWithTag;
        *(_DWORD *)(v18 + 88) = ((v17 + *(_DWORD *)(v49 + 464)) >> *(_DWORD *)(v49 + 472)) + 7;
      }
      v29 = v52[0] << *(_BYTE *)(v14 + 472);
      if ( !v29 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 791157, (_DWORD)v27, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x72000C1275LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 791157LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 791157LL);
      }
      if ( v23 == v26 || v53 )
      {
        v30 = 256;
        v48 = 256;
      }
      else
      {
        v30 = v48;
      }
      if ( *v27 )
      {
        v30 |= 0x200u;
        v48 = v30;
      }
      LODWORD(v43) = a6;
      LODWORD(v42) = v30;
      LODWORD(v41) = v26;
      LODWORD(v40) = v22;
      *(_QWORD *)(*(_QWORD *)(v18 + 80) + 16LL * *a7 + 8) = NtfsSetupSubrequest(
                                                              a1,
                                                              a2,
                                                              a3,
                                                              v15,
                                                              v29,
                                                              v40,
                                                              v41,
                                                              v42,
                                                              v43);
      v31 = *(_QWORD *)(v18 + 80);
      if ( !*(_QWORD *)(v31 + 16LL * *a7 + 8) )
      {
LABEL_57:
        v8 = v45;
        break;
      }
      *(_DWORD *)(v31 + 16LL * *a7) = v22;
      v50 = v15;
      *(_DWORD *)(*(_QWORD *)(v18 + 80) + 16LL * *a7 + 4) = v26;
      v32 = *a7 + 1;
      if ( v32 < *(_DWORD *)(v18 + 88) )
        *(_DWORD *)(*(_QWORD *)(v18 + 80) + 16LL * v32 + 4) = 0;
      ++*a7;
      v47 += v26;
      v25 = a8;
      LODWORD(v22) = v26 + v22;
      v14 = v49;
    }
    v23 -= v26;
    v15 += v26;
    v33 = v26;
    if ( v44 )
    {
      if ( ((v17 - 1) & (unsigned int)v15) != 0 )
      {
        v26 = 0;
      }
      else
      {
        v26 += *(_DWORD *)(v18 + 68) - v46;
        v46 = 0;
      }
    }
    v34 = *(_DWORD *)(v18 + 68);
    *(_DWORD *)(v18 + 72) = v34;
    if ( !v55 || v25 )
      *(_DWORD *)(v18 + 68) = v33 + v34;
    v35 = v45;
    if ( v26 > a5 - v45 )
    {
      v8 = a5;
      v45 = a5;
    }
    else
    {
      v45 += v26;
      v8 = v26 + v35;
    }
    if ( (**(_DWORD **)(a1 + 168) & 0x4000) != 0 )
      break;
    if ( !v23 )
      goto LABEL_36;
    v10 = v53;
  }
  if ( !v23 )
  {
LABEL_36:
    *(_DWORD *)(v18 + 76) = 0;
    *(_DWORD *)(v18 + 68) = 0;
    *(_DWORD *)(v18 + 72) = 0;
  }
  return v8;
}
