/*
 * XREFs of NtfsQueryNameInfo @ 0x1C00CD000
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00CABF0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCurrentCommittedVersion @ 0x1C0044D5C (TxfCurrentCommittedVersion.c)
 *     TxfCheckForDefaultReader @ 0x1C004B664 (TxfCheckForDefaultReader.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C0092A60 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall NtfsQueryNameInfo(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, int *a6, __int64 a7)
{
  __int64 v8; // r10
  unsigned int v9; // r12d
  _UNICODE_STRING *v10; // rsi
  char v11; // r13
  __int64 v12; // rcx
  __int64 v13; // rcx
  const void **v14; // r8
  unsigned __int16 v15; // dx
  unsigned int v16; // edx
  _WORD *v17; // r13
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int Length; // edi
  unsigned int v21; // ebx
  __int16 v22; // ax
  _WORD *v23; // rdi
  _WORD *v24; // rdi
  unsigned int v25; // r14d
  unsigned int v26; // r15d
  __int64 v27; // rdx
  int v28; // eax
  _WORD *v29; // rdi
  unsigned int v30; // r14d
  __int64 v31; // rax
  const void **v32; // rdx
  unsigned __int16 v33; // ax
  _QWORD *v35; // rdx
  __int64 v36; // rcx
  PWCH Buffer; // rcx
  char v38; // dl
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // ebx
  __int64 v43; // rdi
  char v44; // [rsp+30h] [rbp-E8h]
  char v45; // [rsp+31h] [rbp-E7h] BYREF
  char v46; // [rsp+32h] [rbp-E6h]
  char v47; // [rsp+33h] [rbp-E5h]
  unsigned int v48; // [rsp+34h] [rbp-E4h]
  __int64 v49; // [rsp+38h] [rbp-E0h]
  __int64 v50; // [rsp+40h] [rbp-D8h] BYREF
  const void **v51; // [rsp+48h] [rbp-D0h]
  __int64 v52; // [rsp+50h] [rbp-C8h]
  unsigned __int16 v53; // [rsp+58h] [rbp-C0h]
  _BYTE Src[14]; // [rsp+5Ah] [rbp-BEh] BYREF
  __int64 v55; // [rsp+68h] [rbp-B0h]
  _WORD *v56; // [rsp+70h] [rbp-A8h]
  _UNICODE_STRING *v57; // [rsp+78h] [rbp-A0h]
  _UNICODE_STRING v58; // [rsp+80h] [rbp-98h] BYREF
  _QWORD v59[10]; // [rsp+90h] [rbp-88h] BYREF

  v47 = a4;
  v55 = a2;
  v8 = a1;
  v49 = a1;
  v9 = 0;
  v10 = 0LL;
  v57 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0;
  memset(Src, 0, sizeof(Src));
  v44 = 0;
  v46 = 0;
  v50 = 0LL;
  v11 = 0;
  v45 = 0;
  if ( *(_DWORD *)(a3 + 240) < 0x10u || (*(_DWORD *)(a3 + 496) & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, -1073741533, 986305);
      v8 = v49;
    }
    NtfsRaiseStatusInternal(v8, -1073741533, 0, 0, 986305LL);
  }
  v58.Buffer = 0LL;
  *(_DWORD *)a5 = 0;
  *(_WORD *)(a5 + 4) = 0;
  *a6 -= 4;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 296LL);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    v38 = 1;
    v44 = 1;
    if ( a7 )
    {
      v39 = *(_QWORD *)(a7 + 80);
      if ( v39 && *(_DWORD *)(v39 + 36)
        || *(int *)(a7 + 4) >= 0
        && (!v39 || !*(_QWORD *)(v39 + 56))
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 296LL) + 4LL) & 0x200000) != 0 )
      {
        v46 = 1;
      }
      if ( (*(_DWORD *)(a7 + 8) & 0x20) != 0 )
      {
        v40 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 296LL) + 24LL);
        if ( !v40 || (*(_DWORD *)(v40 + 16) & 2) != 0 )
          v11 = 1;
      }
    }
    else
    {
      TxfCheckForDefaultReader(v55, a3, &v50);
      if ( v50 )
      {
        TxfDereferenceTxfVscb(v50);
        v38 = 0;
        v44 = 0;
        v46 = 1;
        v50 = 0LL;
      }
      else
      {
        v38 = 1;
      }
    }
    if ( v38 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 296LL) + 136LL));
      v44 = 0;
    }
    v8 = v49;
  }
  if ( !v47 && a7 && !v11 && ((*(_DWORD *)(a7 + 4) & 8) == 0 || (*(_DWORD *)(a7 + 8) & 8) != 0) )
  {
    v10 = (_UNICODE_STRING *)(a7 + 16);
    v57 = (_UNICODE_STRING *)(a7 + 16);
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
          NtfsStatusTraceAndDebugInternal(v8, -1073741790, 986449);
          v8 = v49;
        }
        NtfsRaiseStatusInternal(v8, -1073741790, 0, 0, 986449LL);
      }
      v36 = *(_QWORD *)(a7 + 72);
      if ( !v36 || (*(_DWORD *)(v36 + 4) & 2) != 0 )
      {
        if ( (*(_DWORD *)(a7 + 8) & 8) != 0 )
        {
          v41 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 280LL);
          if ( v41 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v41 + 132), 4, 4) == 2 )
            {
              memset(v59, 0, 0x44uLL);
              v59[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 280LL) + 80LL) + 168LL)
                                 + 8LL);
              LOBYTE(v59[8]) = 1;
              v35 = v59;
              v8 = v49;
            }
            v52 = v53;
          }
        }
      }
      else
      {
        v35 = *(_QWORD **)(v36 + 208);
      }
    }
    if ( v47 && !v35 && a7 && (*(_DWORD *)(a7 + 4) & 8) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v8, -1073741811, 986515);
        v8 = v49;
      }
      NtfsRaiseStatusInternal(v8, -1073741811, 0, 0, 986515LL);
    }
    LODWORD(v55) = NtfsBuildNormalizedNameWithSystemSpecialCases(v8, a3, &v58, &v45, 1, (__int64)v35);
    if ( (int)v55 < 0 )
    {
      v42 = v55;
      v43 = v49;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v49, v55, 986537);
      NtfsRaiseStatusInternal(v43, v42, 0, 0, 986537LL);
    }
    v10 = &v58;
    v57 = &v58;
  }
  *(_DWORD *)a5 = v10->Length;
  if ( v46
    && (v13 = *(_QWORD *)(a3 + 512)) != 0
    && (*(_DWORD *)(v13 + 24) & 0x10) != 0
    && (v31 = TxfCurrentCommittedVersion(v13, v44, 1), (v50 = v31) != 0) )
  {
    v32 = (const void **)(v31 + 136);
    v33 = *(_WORD *)(v31 + 136);
    if ( v33 )
    {
      *(_DWORD *)a5 += v33 + 2;
      v14 = v32;
      v51 = v32;
      goto LABEL_15;
    }
  }
  else
  {
    v14 = (const void **)(a3 + 248);
    v15 = *(_WORD *)(a3 + 248);
    if ( v15 && (*(_DWORD *)(a3 + 240) != 160 || v15 != 8 || **(_QWORD **)(a3 + 256) != *(_QWORD *)L"$I30") )
    {
      *(_DWORD *)a5 += v15 + 2;
      v51 = (const void **)(a3 + 248);
      goto LABEL_15;
    }
  }
  v14 = v51;
LABEL_15:
  v16 = *(_DWORD *)(a3 + 240);
  if ( v16 == 128
    || v16 == 160 && ((v22 = *(_WORD *)(a3 + 248)) == 0 || v22 == 8 && **(_QWORD **)(a3 + 256) == *(_QWORD *)L"$I30") )
  {
    v17 = *(_WORD **)&Src[6];
  }
  else
  {
    v17 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 4656LL) + 160LL * ((v16 >> 4) - 1));
    v27 = -1LL;
    do
      ++v27;
    while ( v17[v27] );
    v52 = 2 * v27;
    v53 = 2 * v27;
    *(_WORD *)Src = 2 * v27;
    *(_QWORD *)&Src[6] = v17;
    v28 = (unsigned __int16)(2 * v27) + *(_DWORD *)a5 + 2;
    *(_DWORD *)a5 = v28;
    if ( !v14 )
      *(_DWORD *)a5 = v28 + 2;
  }
  v18 = *(_DWORD *)a5;
  v19 = *a6;
  if ( (unsigned int)*a6 < *(_DWORD *)a5 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 986621);
    v9 = -2147483643;
    v19 = *a6;
    v18 = *a6 & 0xFFFFFFFE;
    v17 = *(_WORD **)&Src[6];
    v52 = v53;
  }
  *a6 = v19 - v18;
  Length = v18;
  if ( v10->Length <= v18 )
    Length = v10->Length;
  v48 = Length;
  if ( Length )
    memmove((void *)(a5 + 4), v10->Buffer, Length);
  v21 = v18 - Length;
  v48 = v21;
  if ( v21 )
  {
    v23 = (_WORD *)(v10->Length + a5 + 4);
    *v23 = 58;
    v24 = v23 + 1;
    v56 = v24;
    v25 = v21 - 2;
    v48 = v21 - 2;
    if ( v51 && v21 != 2 )
    {
      v26 = *(unsigned __int16 *)v51;
      if ( v25 < v26 )
        v26 = v21 - 2;
      memmove(v24, v51[1], v26);
      v25 -= v26;
      v48 = v25;
      v24 += (unsigned __int64)v26 >> 1;
      v56 = v24;
    }
    if ( v17 && v25 )
    {
      *v24 = 58;
      v29 = v24 + 1;
      v56 = v29;
      v30 = v25 - 2;
      v48 = v30;
      if ( v30 >= (unsigned __int16)v52 )
        v30 = (unsigned __int16)v52;
      memmove(v29, v17, v30);
    }
  }
  if ( v50 )
    TxfDereferenceTxfVscb(v50);
  if ( v45 )
  {
    Buffer = v10->Buffer;
    if ( Buffer )
      ExFreePoolWithTag(Buffer, 0);
  }
  return v9;
}
