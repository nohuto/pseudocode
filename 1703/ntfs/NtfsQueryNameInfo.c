/*
 * XREFs of NtfsQueryNameInfo @ 0x1C00CE5C0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C001348C (NtfsGetNextParentLcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfCurrentCommittedVersion @ 0x1C0048288 (TxfCurrentCommittedVersion.c)
 *     TxfCheckForDefaultReader @ 0x1C004F1B0 (TxfCheckForDefaultReader.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00BF5F4 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall NtfsQueryNameInfo(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, int *a6, __int64 a7)
{
  __int64 v8; // r9
  unsigned int v9; // r12d
  _UNICODE_STRING *v10; // rsi
  char v11; // r13
  __int64 v12; // rcx
  char v13; // dl
  const void **v14; // r8
  unsigned __int16 v15; // dx
  unsigned int v16; // edx
  unsigned __int16 v17; // r13
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int Length; // edi
  unsigned int v21; // ebx
  __int16 v22; // ax
  _WORD *v23; // r14
  _WORD *v24; // r14
  unsigned int v25; // r15d
  unsigned int v26; // edi
  _WORD *v27; // r14
  unsigned int v28; // r15d
  _WORD *v29; // rcx
  __int64 v30; // r13
  __int64 v31; // rcx
  __int64 v32; // rax
  const void **v33; // rcx
  unsigned __int16 v34; // ax
  _QWORD *v36; // rsi
  __int64 v37; // rcx
  __int64 v38; // rdi
  PWCH Buffer; // rcx
  __int64 NextParentLcb; // rax
  char v41; // r10
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  int v45; // ebx
  char v46; // [rsp+30h] [rbp-E8h]
  char v47; // [rsp+31h] [rbp-E7h]
  char v48; // [rsp+32h] [rbp-E6h] BYREF
  char v49; // [rsp+33h] [rbp-E5h]
  unsigned int v50; // [rsp+34h] [rbp-E4h]
  __int64 v51; // [rsp+38h] [rbp-E0h]
  __int64 v52; // [rsp+40h] [rbp-D8h] BYREF
  const void **v53; // [rsp+48h] [rbp-D0h]
  __int64 v54; // [rsp+50h] [rbp-C8h]
  __int64 v55; // [rsp+58h] [rbp-C0h]
  void *Src; // [rsp+60h] [rbp-B8h]
  _WORD *v57; // [rsp+68h] [rbp-B0h]
  _UNICODE_STRING *v58; // [rsp+70h] [rbp-A8h]
  _UNICODE_STRING v59; // [rsp+78h] [rbp-A0h] BYREF
  _QWORD v60[10]; // [rsp+90h] [rbp-88h] BYREF

  v49 = a4;
  v54 = a2;
  v8 = a1;
  v51 = a1;
  v9 = 0;
  v10 = 0LL;
  v58 = 0LL;
  v53 = 0LL;
  v55 = 0LL;
  Src = 0LL;
  v46 = 0;
  v47 = 0;
  v52 = 0LL;
  v11 = 0;
  v48 = 0;
  if ( *(_DWORD *)(a3 + 240) < 0x10u || (*(_DWORD *)(a3 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 986304LL);
    NtfsRaiseStatusInternal(v51, -1073741533, 0, 0, 986304LL);
  }
  v59.Buffer = 0LL;
  *(_DWORD *)a5 = 0;
  *(_WORD *)(a5 + 4) = 0;
  *a6 -= 4;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    v41 = 1;
    v46 = 1;
    if ( a7 )
    {
      v42 = *(_QWORD *)(a7 + 80);
      if ( v42 && *(_DWORD *)(v42 + 36)
        || *(int *)(a7 + 4) >= 0
        && (!v42 || !*(_QWORD *)(v42 + 56))
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL) + 4LL) & 0x200000) != 0 )
      {
        v47 = 1;
      }
      if ( (*(_DWORD *)(a7 + 8) & 0x20) != 0 )
      {
        v43 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL) + 24LL);
        if ( !v43 || (*(_DWORD *)(v43 + 16) & 2) != 0 )
          v11 = 1;
      }
    }
    else
    {
      TxfCheckForDefaultReader(v54, a3, &v52);
      if ( v52 )
      {
        TxfDereferenceTxfVscb(v52);
        v41 = 0;
        v46 = 0;
        v47 = 1;
        v52 = 0LL;
      }
      else
      {
        v41 = 1;
      }
    }
    if ( v41 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL) + 136LL));
      v46 = 0;
    }
    v8 = v51;
  }
  v13 = v49;
  if ( !v49 && a7 && !v11 && ((*(_DWORD *)(a7 + 4) & 8) == 0 || (*(_DWORD *)(a7 + 8) & 8) != 0) )
  {
    v10 = (_UNICODE_STRING *)(a7 + 16);
    v58 = (_UNICODE_STRING *)(a7 + 16);
  }
  if ( !v10 )
  {
    v36 = 0LL;
    if ( a7 )
    {
      if ( (*(_DWORD *)(a7 + 4) & 0x80u) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v8, 0xC0000022, 986449LL);
        NtfsRaiseStatusInternal(v51, -1073741790, 0, 0, 986449LL);
      }
      v37 = *(_QWORD *)(a7 + 72);
      if ( !v37 || (*(_DWORD *)(v37 + 4) & 2) != 0 )
      {
        if ( (*(_DWORD *)(a7 + 8) & 8) != 0 )
        {
          v44 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 288LL);
          if ( v44 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v44 + 132), 4, 4) == 2 )
            {
              memset(v60, 0, 0x44uLL);
              v60[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 288LL) + 80LL) + 168LL)
                                 + 8LL);
              LOBYTE(v60[8]) = 1;
              v36 = v60;
              v13 = v49;
              v8 = v51;
            }
          }
        }
      }
      else
      {
        v36 = *(_QWORD **)(v37 + 208);
      }
    }
    if ( !v36 )
    {
      if ( v13 && a7 && (*(_DWORD *)(a7 + 4) & 8) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v8, 0xC000000D, 986516LL);
        NtfsRaiseStatusInternal(v51, -1073741811, 0, 0, 986516LL);
      }
      NextParentLcb = NtfsGetNextParentLcb(*(_QWORD *)(a3 + 168), 0LL);
      if ( NextParentLcb )
        v36 = *(_QWORD **)(NextParentLcb + 208);
    }
    v38 = v51;
    LODWORD(v54) = NtfsBuildNormalizedNameWithSystemSpecialCases(v51, a3, &v59, &v48, 1, (__int64)v36);
    if ( (int)v54 < 0 )
    {
      v45 = v54;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v38, v54, 986549LL);
      NtfsRaiseStatusInternal(v38, v45, 0, 0, 986549LL);
    }
    v10 = &v59;
    v58 = &v59;
  }
  *(_DWORD *)a5 = v10->Length;
  if ( v47
    && (v31 = *(_QWORD *)(a3 + 512)) != 0
    && (*(_DWORD *)(v31 + 24) & 0x10) != 0
    && (v32 = TxfCurrentCommittedVersion(v31, v46, 1), (v52 = v32) != 0) )
  {
    v33 = (const void **)(v32 + 136);
    v34 = *(_WORD *)(v32 + 136);
    if ( v34 )
    {
      *(_DWORD *)a5 += v34 + 2;
      v14 = v33;
      v53 = v33;
      goto LABEL_13;
    }
  }
  else
  {
    v14 = (const void **)(a3 + 248);
    v15 = *(_WORD *)(a3 + 248);
    if ( v15 && (*(_DWORD *)(a3 + 240) != 160 || v15 != 8 || **(_QWORD **)(a3 + 256) != *(_QWORD *)L"$I30") )
    {
      *(_DWORD *)a5 += v15 + 2;
      v53 = (const void **)(a3 + 248);
      goto LABEL_13;
    }
  }
  v14 = v53;
LABEL_13:
  v16 = *(_DWORD *)(a3 + 240);
  if ( v16 == 128
    || v16 == 160 && ((v22 = *(_WORD *)(a3 + 248)) == 0 || v22 == 8 && **(_QWORD **)(a3 + 256) == *(_QWORD *)L"$I30") )
  {
    v17 = v55;
  }
  else
  {
    v29 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 4712LL) + 160LL * ((v16 >> 4) - 1));
    v30 = -1LL;
    do
      ++v30;
    while ( v29[v30] );
    v17 = 2 * v30;
    LOWORD(v55) = v17;
    WORD1(v55) = v17;
    Src = v29;
    *(_DWORD *)a5 += v17 + 2;
    if ( !v14 )
      *(_DWORD *)a5 += 2;
  }
  v18 = *(_DWORD *)a5;
  v19 = *a6;
  if ( (unsigned int)*a6 < *(_DWORD *)a5 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 986633LL);
    v9 = -2147483643;
    v19 = *a6;
    v18 = *a6 & 0xFFFFFFFE;
    v17 = v55;
  }
  *a6 = v19 - v18;
  Length = v18;
  if ( v10->Length <= v18 )
    Length = v10->Length;
  v50 = Length;
  if ( Length )
    memmove((void *)(a5 + 4), v10->Buffer, Length);
  v21 = v18 - Length;
  v50 = v21;
  if ( v21 )
  {
    v23 = (_WORD *)(v10->Length + a5 + 4);
    *v23 = 58;
    v24 = v23 + 1;
    v57 = v24;
    v25 = v21 - 2;
    v50 = v21 - 2;
    if ( v53 && v21 != 2 )
    {
      v26 = *(unsigned __int16 *)v53;
      if ( v25 < v26 )
        v26 = v21 - 2;
      memmove(v24, v53[1], v26);
      v25 -= v26;
      v50 = v25;
      v24 += (unsigned __int64)v26 >> 1;
      v57 = v24;
    }
    if ( Src && v25 )
    {
      *v24 = 58;
      v27 = v24 + 1;
      v57 = v27;
      v28 = v25 - 2;
      v50 = v28;
      if ( v28 >= v17 )
        v28 = v17;
      memmove(v27, Src, v28);
    }
  }
  if ( v52 )
    TxfDereferenceTxfVscb(v52);
  if ( v48 )
  {
    Buffer = v10->Buffer;
    if ( Buffer )
      ExFreePoolWithTag(Buffer, 0);
  }
  return v9;
}
