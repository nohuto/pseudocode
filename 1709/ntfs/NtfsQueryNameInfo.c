/*
 * XREFs of NtfsQueryNameInfo @ 0x1C00D0B00
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D34D0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextParentLcb @ 0x1C000EA88 (NtfsGetNextParentLcb.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfCurrentCommittedVersion @ 0x1C004B9D4 (TxfCurrentCommittedVersion.c)
 *     TxfCheckForDefaultReader @ 0x1C0052670 (TxfCheckForDefaultReader.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C011D334 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall NtfsQueryNameInfo(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, int *a6, __int64 a7)
{
  __int64 v8; // r10
  unsigned int v9; // r12d
  const void **v10; // r14
  char v11; // r13
  __int64 v12; // rcx
  const void **v13; // r8
  unsigned __int16 v14; // dx
  unsigned int v15; // edx
  unsigned __int16 v16; // r13
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // edi
  unsigned int v20; // ebx
  __int16 v21; // ax
  _WORD *v22; // r15
  _WORD *v23; // r15
  unsigned int v24; // ebx
  unsigned int v25; // esi
  _WORD *v26; // r15
  unsigned int v27; // ebx
  _WORD *v28; // rcx
  __int64 v29; // r13
  __int64 v30; // rcx
  unsigned __int16 *v31; // rax
  const void **v32; // rcx
  unsigned __int16 v33; // ax
  _QWORD *v35; // r14
  void *v36; // rcx
  __int64 NextParentLcb; // rax
  char v38; // dl
  __int64 v39; // rax
  __int64 v40; // rax
  int v41; // ebx
  __int64 v42; // rdi
  char v43; // [rsp+30h] [rbp-E8h]
  char v44; // [rsp+31h] [rbp-E7h]
  char v45; // [rsp+32h] [rbp-E6h] BYREF
  char v46; // [rsp+33h] [rbp-E5h]
  unsigned int v47; // [rsp+34h] [rbp-E4h]
  __int64 v48; // [rsp+38h] [rbp-E0h]
  unsigned __int16 *v49; // [rsp+40h] [rbp-D8h] BYREF
  const void **v50; // [rsp+48h] [rbp-D0h]
  __int64 v51; // [rsp+50h] [rbp-C8h]
  __int64 v52; // [rsp+58h] [rbp-C0h]
  void *Src; // [rsp+60h] [rbp-B8h]
  _WORD *v54; // [rsp+68h] [rbp-B0h]
  char *v55; // [rsp+70h] [rbp-A8h]
  char v56[8]; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v57; // [rsp+80h] [rbp-98h]
  _QWORD v58[10]; // [rsp+90h] [rbp-88h] BYREF

  v46 = a4;
  v51 = a2;
  v8 = a1;
  v48 = a1;
  v9 = 0;
  v10 = 0LL;
  v55 = 0LL;
  v50 = 0LL;
  v52 = 0LL;
  Src = 0LL;
  v43 = 0;
  v44 = 0;
  v49 = 0LL;
  v11 = 0;
  v45 = 0;
  if ( *(_DWORD *)(a3 + 240) < 0x10u || (*(_DWORD *)(a3 + 496) & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 986310LL);
      v8 = v48;
    }
    NtfsRaiseStatusInternal(v8, -1073741533, 0, 0, 986310LL);
  }
  v57 = 0LL;
  *(_DWORD *)a5 = 0;
  *(_WORD *)(a5 + 4) = 0;
  *a6 -= 4;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    v38 = 1;
    v43 = 1;
    if ( a7 )
    {
      v39 = *(_QWORD *)(a7 + 80);
      if ( v39 && *(_DWORD *)(v39 + 36)
        || *(int *)(a7 + 4) >= 0
        && (!v39 || !*(_QWORD *)(v39 + 56))
        && (v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL), (*(_DWORD *)(v12 + 4) & 0x200000) != 0) )
      {
        v44 = 1;
      }
      if ( (*(_DWORD *)(a7 + 8) & 0x20) != 0 )
      {
        v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL);
        v40 = *(_QWORD *)(v12 + 24);
        if ( !v40 || (*(_DWORD *)(v40 + 16) & 2) != 0 )
          v11 = 1;
      }
    }
    else
    {
      TxfCheckForDefaultReader(v51, a3, (__int64 *)&v49);
      if ( v49 )
      {
        TxfDereferenceTxfVscb(v49);
        v38 = 0;
        v43 = 0;
        v44 = 1;
        v49 = 0LL;
      }
      else
      {
        v38 = 1;
      }
    }
    if ( v38 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL) + 136LL));
      v43 = 0;
    }
    a4 = v46;
    v8 = v48;
  }
  if ( !a4 && a7 && !v11 && ((*(_DWORD *)(a7 + 4) & 8) == 0 || (*(_DWORD *)(a7 + 8) & 8) != 0) )
  {
    v10 = (const void **)(a7 + 16);
    v55 = (char *)(a7 + 16);
  }
  if ( !v10 )
  {
    v35 = 0LL;
    if ( a7 )
    {
      if ( (*(_DWORD *)(a7 + 4) & 0x80u) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v8, 3221225506LL, 986455LL);
          v8 = v48;
        }
        NtfsRaiseStatusInternal(v8, -1073741790, 0, 0, 986455LL);
      }
      v12 = *(_QWORD *)(a7 + 72);
      if ( !v12 || (*(_DWORD *)(v12 + 4) & 2) != 0 )
      {
        if ( (*(_DWORD *)(a7 + 8) & 8) != 0 )
        {
          v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 288LL);
          if ( v12 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 132), 4, 4) == 2 )
            {
              memset(v58, 0, 0x44uLL);
              v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 288LL) + 80LL) + 168LL);
              v58[0] = *(_QWORD *)(v12 + 8);
              LOBYTE(v58[8]) = 1;
              v35 = v58;
              a4 = v46;
              v8 = v48;
            }
          }
        }
      }
      else
      {
        v35 = *(_QWORD **)(v12 + 216);
      }
    }
    if ( !v35 )
    {
      if ( a4 && a7 && (*(_DWORD *)(a7 + 4) & 8) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v8, 3221225485LL, 986522LL);
          v8 = v48;
        }
        NtfsRaiseStatusInternal(v8, -1073741811, 0, 0, 986522LL);
      }
      NextParentLcb = NtfsGetNextParentLcb(v12, *(_QWORD *)(a3 + 168), 0LL);
      if ( NextParentLcb )
        v35 = *(_QWORD **)(NextParentLcb + 216);
      v8 = v48;
    }
    LODWORD(v51) = NtfsBuildNormalizedNameWithSystemSpecialCases(v8, a3, v56, &v45, 1, v35);
    if ( (int)v51 < 0 )
    {
      v41 = v51;
      v42 = v48;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v48, (unsigned int)v51, 986555LL);
      NtfsRaiseStatusInternal(v42, v41, 0, 0, 986555LL);
    }
    v10 = (const void **)v56;
    v55 = v56;
  }
  *(_DWORD *)a5 = *(unsigned __int16 *)v10;
  if ( v44
    && (v30 = *(_QWORD *)(a3 + 512)) != 0
    && (*(_DWORD *)(v30 + 24) & 0x10) != 0
    && (v31 = (unsigned __int16 *)TxfCurrentCommittedVersion(v30, v43, 1), (v49 = v31) != 0LL) )
  {
    v32 = (const void **)(v31 + 68);
    v33 = v31[68];
    if ( v33 )
    {
      *(_DWORD *)a5 += v33 + 2;
      v13 = v32;
      v50 = v32;
      goto LABEL_13;
    }
  }
  else
  {
    v13 = (const void **)(a3 + 248);
    v14 = *(_WORD *)(a3 + 248);
    if ( v14 && (*(_DWORD *)(a3 + 240) != 160 || v14 != 8 || **(_QWORD **)(a3 + 256) != *(_QWORD *)L"$I30") )
    {
      *(_DWORD *)a5 += v14 + 2;
      v50 = (const void **)(a3 + 248);
      goto LABEL_13;
    }
  }
  v13 = v50;
LABEL_13:
  v15 = *(_DWORD *)(a3 + 240);
  if ( v15 == 128
    || v15 == 160 && ((v21 = *(_WORD *)(a3 + 248)) == 0 || v21 == 8 && **(_QWORD **)(a3 + 256) == *(_QWORD *)L"$I30") )
  {
    v16 = v52;
  }
  else
  {
    v28 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 4712LL) + 160LL * ((v15 >> 4) - 1));
    v29 = -1LL;
    do
      ++v29;
    while ( v28[v29] );
    v16 = 2 * v29;
    LOWORD(v52) = v16;
    WORD1(v52) = v16;
    Src = v28;
    *(_DWORD *)a5 += v16 + 2;
    if ( !v13 )
      *(_DWORD *)a5 += 2;
  }
  v17 = *(_DWORD *)a5;
  v18 = *a6;
  if ( (unsigned int)*a6 < *(_DWORD *)a5 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 986639LL);
    v9 = -2147483643;
    v18 = *a6;
    v17 = *a6 & 0xFFFFFFFE;
    v16 = v52;
  }
  *a6 = v18 - v17;
  v19 = v17;
  if ( *(unsigned __int16 *)v10 <= v17 )
    v19 = *(unsigned __int16 *)v10;
  v47 = v19;
  if ( v19 )
    memmove((void *)(a5 + 4), v10[1], v19);
  v20 = v17 - v19;
  v47 = v20;
  if ( v20 )
  {
    v22 = (_WORD *)(*(unsigned __int16 *)v10 + a5 + 4);
    *v22 = 58;
    v23 = v22 + 1;
    v54 = v23;
    v24 = v20 - 2;
    v47 = v24;
    if ( v50 && v24 )
    {
      v25 = *(unsigned __int16 *)v50;
      if ( v24 < v25 )
        v25 = v24;
      memmove(v23, v50[1], v25);
      v24 -= v25;
      v47 = v24;
      v23 += (unsigned __int64)v25 >> 1;
      v54 = v23;
    }
    if ( Src && v24 )
    {
      *v23 = 58;
      v26 = v23 + 1;
      v54 = v26;
      v27 = v24 - 2;
      v47 = v27;
      if ( v27 >= v16 )
        v27 = v16;
      memmove(v26, Src, v27);
    }
  }
  if ( v49 )
    TxfDereferenceTxfVscb(v49);
  if ( v45 )
  {
    v36 = (void *)v10[1];
    if ( v36 )
      ExFreePoolWithTag(v36, 0);
  }
  return v9;
}
