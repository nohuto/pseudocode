/*
 * XREFs of NtfsPlanComplexIoRuns @ 0x1C00028AC
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C00129B0 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsMapCompressionContext @ 0x1C0002CCC (NtfsMapCompressionContext.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0004C34 (NtfsAllocateCompressionBuffer.c)
 *     NtfsLookupAllocation @ 0x1C0013A5C (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C0014E40 (NtfsSetupSubrequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsEncryptBuffers @ 0x1C003F6E4 (NtfsEncryptBuffers.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 v9; // r14
  int v11; // r11d
  char v12; // dl
  unsigned int v13; // edi
  char v14; // r10
  __int16 v15; // ax
  unsigned int v16; // r15d
  unsigned int v17; // esi
  __int64 v18; // rbx
  unsigned int v19; // r8d
  __int64 v20; // r14
  unsigned int v21; // esi
  __int64 v22; // r12
  __int64 v23; // rdi
  char v24; // al
  int v25; // r9d
  int v26; // r9d
  __int64 v27; // rdx
  __int64 v28; // r10
  unsigned int v29; // edi
  unsigned __int64 v30; // rdx
  char v31; // r8
  _DWORD *v32; // r9
  unsigned int v33; // r8d
  __int64 v34; // rdx
  int v35; // r8d
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned int v40; // eax
  unsigned int v41; // edx
  int v42; // eax
  unsigned int v43; // edx
  __int64 v45; // r8
  __int64 v46; // r9
  int v47; // eax
  _OWORD *PoolWithTag; // rcx
  _OWORD *v49; // rax
  char v50; // [rsp+50h] [rbp-78h]
  char v51; // [rsp+51h] [rbp-77h]
  unsigned int v52; // [rsp+54h] [rbp-74h]
  __int16 v53; // [rsp+58h] [rbp-70h]
  int v54; // [rsp+5Ch] [rbp-6Ch]
  unsigned int v55; // [rsp+60h] [rbp-68h]
  __int64 v56; // [rsp+68h] [rbp-60h]
  int v57; // [rsp+70h] [rbp-58h]
  __int64 v58; // [rsp+78h] [rbp-50h] BYREF
  __int64 v59; // [rsp+80h] [rbp-48h]
  __int64 v60[8]; // [rsp+88h] [rbp-40h] BYREF
  char v61; // [rsp+D0h] [rbp+8h]
  char v63; // [rsp+E0h] [rbp+18h]

  v9 = a4;
  v11 = a2;
  v12 = 0;
  v52 = 0;
  v13 = 0;
  v14 = *(_BYTE *)(a1 + 24);
  v56 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v54 = 0;
  v15 = *(_WORD *)(a3 + 444);
  v57 = 0;
  v59 = 0LL;
  v61 = 0;
  v53 = (unsigned __int8)v15;
  v51 = v14;
  if ( v14 != 4 || (v50 = 1, (v15 & 0x80FF) != 0x8000) )
    v50 = 0;
  if ( !*(_QWORD *)(a3 + 488) || *(_DWORD *)(a3 + 240) != 128 || (a6 & 6) != 0 || (v63 = 1, *(int *)(a3 + 184) < 0) )
    v63 = 0;
  v16 = *(_DWORD *)(a3 + 436);
  v17 = a5;
  v18 = a8;
  if ( (_BYTE)v15 )
  {
    v19 = a4 & (v16 - 1);
    v20 = a4 - v19;
    v55 = v19;
    v21 = -v16 & (v19 + v16 + a5 - 1);
    if ( v21 > v16 )
      v21 = v16;
    if ( v14 != 4 )
    {
      LODWORD(a8) = v16;
      NtfsAllocateCompressionBuffer(a1, a3, v11, v18, (__int64)&a8, 0);
      *(_DWORD *)(v18 + 76) = v16;
      v54 = 0;
      v12 = 0;
    }
    v22 = *(unsigned int *)(v18 + 68);
    v9 = v22 + v20;
    v17 = v21 - v22;
  }
  else
  {
    LODWORD(v22) = *(_DWORD *)(a8 + 68);
    if ( a5 > *(_DWORD *)(a8 + 76) - (int)v22 )
      v17 = *(_DWORD *)(a8 + 76) - v22;
    a5 = v17;
    v55 = v17;
  }
  *(_DWORD *)(*(_QWORD *)(v18 + 80) + 4LL) = 0;
  if ( !v17 )
    goto LABEL_43;
  while ( !v12 )
  {
    v23 = v9 >> *(_BYTE *)(v56 + 480);
    v24 = NtfsLookupAllocation(a1, a3, v23, v60, &v58);
    v25 = *(_DWORD *)(a3 + 184);
    LOBYTE(a8) = v24;
    v26 = v25 & 0x6000000;
    if ( v26 && (v45 = *(_QWORD *)(a3 + 592), v23 << *(_BYTE *)(*(_QWORD *)(a1 + 64) + 480LL) < v45) )
    {
      v27 = v58;
      v28 = v56;
      if ( (v23 + v58 - 1) << *(_BYTE *)(*(_QWORD *)(a1 + 64) + 480LL) > v45 )
      {
        v27 = ((v45 + *(unsigned int *)(v56 + 472)) >> *(_BYTE *)(v56 + 480)) - v23;
        v58 = v27;
      }
    }
    else
    {
      v27 = v58;
      v28 = v56;
    }
    v29 = v17;
    v30 = v27 << *(_BYTE *)(v28 + 480);
    if ( v30 < v17 )
      v29 = v30;
    if ( v51 == 4 && v63 && v26 )
    {
      v46 = NtfsMapCompressionContext(v18, a2);
      v47 = *(_DWORD *)(a3 + 184);
      if ( (v47 & 0x2000000) != 0 && v9 < *(_QWORD *)(a3 + 592) || (v47 & 0x4000000) != 0 && v9 >= *(_QWORD *)(a3 + 592) )
        NtfsEncryptBuffers(
          v22 + *(_DWORD *)(v18 + 32),
          a3,
          v9,
          v29,
          (unsigned int)v22 + v46,
          (unsigned int)v22 + *(_QWORD *)(v18 + 32));
      else
        memmove((void *)(*(_QWORD *)(v18 + 32) + (unsigned int)v22), (const void *)((unsigned int)v22 + v46), v29);
      v28 = v56;
    }
    v31 = a8;
    if ( (_BYTE)a8 )
    {
      v32 = a7;
      v33 = *a7;
      if ( *a7 >= 7 )
      {
        if ( v33 > 7
          && (v9 & -v16) != (-v16 & (*(unsigned int *)(*(_QWORD *)(v18 + 80) + 16LL * (v33 - 1) + 4) + v59 - 1)) )
        {
          goto LABEL_70;
        }
        if ( v29 + ((v16 - 1) & (unsigned int)v9) >= v16 )
        {
          v61 = 1;
          v29 -= (v16 - 1) & (v9 + v29);
        }
      }
      if ( v33 == 8 && *(_DWORD *)(v18 + 88) == 8 )
      {
        PoolWithTag = ExAllocatePoolWithTag(
                        (POOL_TYPE)512,
                        16LL * (((v16 + *(_DWORD *)(v28 + 472)) >> *(_DWORD *)(v28 + 480)) + 7),
                        0x4446744Eu);
        if ( !PoolWithTag )
          goto LABEL_70;
        v49 = *(_OWORD **)(v18 + 80);
        v28 = v56;
        v32 = a7;
        *PoolWithTag = *v49;
        PoolWithTag[1] = v49[1];
        PoolWithTag[2] = v49[2];
        PoolWithTag[3] = v49[3];
        PoolWithTag[4] = v49[4];
        PoolWithTag[5] = v49[5];
        PoolWithTag[6] = v49[6];
        PoolWithTag[7] = v49[7];
        *(_QWORD *)(v18 + 80) = PoolWithTag;
        *(_DWORD *)(v18 + 88) = ((v16 + *(_DWORD *)(v56 + 472)) >> *(_DWORD *)(v56 + 480)) + 7;
      }
      v34 = v60[0] << *(_BYTE *)(v28 + 480);
      if ( !v34 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          791337,
          (_DWORD)v32,
          *(_QWORD *)(a3 + 168) + 8LL,
          *(_QWORD *)(a3 + 168),
          0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x72000C1329LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 791337LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 791337LL);
      }
      if ( v17 == v29 || v61 )
        v35 = 256;
      else
        v35 = v57;
      v36 = v35 | 0x200;
      if ( !*v32 )
        v36 = v35;
      v57 = v36;
      *(_QWORD *)(*(_QWORD *)(v18 + 80) + 16LL * *a7 + 8) = NtfsSetupSubrequest(a1, a2, a3, v9, v34, v22, v29, v36, a6);
      v37 = *(_QWORD *)(v18 + 80);
      if ( !*(_QWORD *)(v37 + 16LL * *a7 + 8) )
      {
LABEL_70:
        v13 = v52;
        break;
      }
      *(_DWORD *)(v37 + 16LL * *a7) = v22;
      v38 = *(_QWORD *)(v18 + 80);
      v39 = 2LL * *a7;
      v59 = v9;
      *(_DWORD *)(v38 + 8 * v39 + 4) = v29;
      v40 = *a7 + 1;
      if ( v40 < *(_DWORD *)(v18 + 88) )
        *(_DWORD *)(*(_QWORD *)(v18 + 80) + 16LL * v40 + 4) = 0;
      ++*a7;
      v54 += v29;
      v31 = a8;
      LODWORD(v22) = v29 + v22;
    }
    v17 -= v29;
    v9 += v29;
    v41 = v29;
    if ( v53 )
    {
      if ( ((v16 - 1) & (unsigned int)v9) != 0 )
      {
        v29 = 0;
      }
      else
      {
        v29 += *(_DWORD *)(v18 + 68) - v55;
        v55 = 0;
      }
    }
    v42 = *(_DWORD *)(v18 + 68);
    *(_DWORD *)(v18 + 72) = v42;
    if ( !v50 || v31 )
      *(_DWORD *)(v18 + 68) = v41 + v42;
    v43 = v52;
    if ( v29 > a5 - v52 )
    {
      v13 = a5;
      v52 = a5;
    }
    else
    {
      v52 += v29;
      v13 = v29 + v43;
    }
    if ( (**(_DWORD **)(a1 + 168) & 0x4000) != 0 )
      break;
    if ( !v17 )
      goto LABEL_43;
    v12 = v61;
  }
  if ( !v17 )
  {
LABEL_43:
    *(_QWORD *)(v18 + 72) = 0LL;
    *(_DWORD *)(v18 + 68) = 0;
  }
  return v13;
}
