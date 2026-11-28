/*
 * XREFs of NtfsQueryNameInfo @ 0x1C00C6B60
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfCurrentCommittedVersion @ 0x1C0046024 (TxfCurrentCommittedVersion.c)
 *     TxfCheckForDefaultReader @ 0x1C004DA00 (TxfCheckForDefaultReader.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00A417C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     TxfDereferenceTxfVscb @ 0x1C01CC430 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall NtfsQueryNameInfo(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, int *a6, __int64 a7)
{
  __int64 v8; // r10
  unsigned int v9; // r12d
  _UNICODE_STRING *v10; // rsi
  char v11; // r13
  __int64 v12; // rcx
  const void **v13; // r8
  unsigned __int16 v14; // dx
  unsigned int v15; // edx
  _WORD *v16; // r13
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int Length; // edi
  unsigned int v20; // ebx
  __int16 v21; // ax
  _WORD *v22; // r14
  _WORD *v23; // r14
  unsigned int v24; // r15d
  unsigned int v25; // edi
  _WORD *v26; // r14
  unsigned int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rcx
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
  char v45; // [rsp+31h] [rbp-E7h]
  char v46; // [rsp+32h] [rbp-E6h] BYREF
  char v47; // [rsp+33h] [rbp-E5h]
  unsigned int v48; // [rsp+34h] [rbp-E4h]
  __int64 v49; // [rsp+38h] [rbp-E0h]
  int v50[2]; // [rsp+40h] [rbp-D8h] BYREF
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
  v45 = 0;
  *(_QWORD *)v50 = 0LL;
  v11 = 0;
  v46 = 0;
  if ( *(_DWORD *)(a3 + 240) < 0x10u || (*(_DWORD *)(a3 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 986189LL);
      v8 = v49;
    }
    NtfsRaiseStatusInternal(v8, -1073741533, 0, 0, 986189LL);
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
        v45 = 1;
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
      TxfCheckForDefaultReader(v55, a3, (__int64 *)v50);
      if ( *(_QWORD *)v50 )
      {
        TxfDereferenceTxfVscb(v50[0]);
        v38 = 0;
        v44 = 0;
        v45 = 1;
        *(_QWORD *)v50 = 0LL;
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
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v8, 0xC0000022, 986333LL);
          v8 = v49;
        }
        NtfsRaiseStatusInternal(v8, -1073741790, 0, 0, 986333LL);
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
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v8, 0xC000000D, 986399LL);
        v8 = v49;
      }
      NtfsRaiseStatusInternal(v8, -1073741811, 0, 0, 986399LL);
    }
    LODWORD(v55) = NtfsBuildNormalizedNameWithSystemSpecialCases(v8, a3, &v58, &v46, 1, (__int64)v35);
    if ( (int)v55 < 0 )
    {
      v42 = v55;
      v43 = v49;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v49, v55, 986421LL);
      NtfsRaiseStatusInternal(v43, v42, 0, 0, 986421LL);
    }
    v10 = &v58;
    v57 = &v58;
  }
  *(_DWORD *)a5 = v10->Length;
  if ( v45
    && (v30 = *(_QWORD *)(a3 + 512)) != 0
    && (*(_DWORD *)(v30 + 24) & 0x10) != 0
    && (v31 = TxfCurrentCommittedVersion(v30, v44, 1), (*(_QWORD *)v50 = v31) != 0LL) )
  {
    v32 = (const void **)(v31 + 136);
    v33 = *(_WORD *)(v31 + 136);
    if ( v33 )
    {
      *(_DWORD *)a5 += v33 + 2;
      v13 = v32;
      v51 = v32;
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
      v51 = (const void **)(a3 + 248);
      goto LABEL_13;
    }
  }
  v13 = v51;
LABEL_13:
  v15 = *(_DWORD *)(a3 + 240);
  if ( v15 == 128
    || v15 == 160 && ((v21 = *(_WORD *)(a3 + 248)) == 0 || v21 == 8 && **(_QWORD **)(a3 + 256) == *(_QWORD *)L"$I30") )
  {
    v16 = *(_WORD **)&Src[6];
  }
  else
  {
    v16 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 4664LL) + 160LL * ((v15 >> 4) - 1));
    v28 = -1LL;
    do
      ++v28;
    while ( v16[v28] );
    v52 = 2 * v28;
    v53 = 2 * v28;
    *(_WORD *)Src = 2 * v28;
    *(_QWORD *)&Src[6] = v16;
    v29 = (unsigned __int16)(2 * v28) + *(_DWORD *)a5 + 2;
    *(_DWORD *)a5 = v29;
    if ( !v13 )
      *(_DWORD *)a5 = v29 + 2;
  }
  v17 = *(_DWORD *)a5;
  v18 = *a6;
  if ( (unsigned int)*a6 < *(_DWORD *)a5 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 986505LL);
    v9 = -2147483643;
    v18 = *a6;
    v17 = *a6 & 0xFFFFFFFE;
    v16 = *(_WORD **)&Src[6];
    v52 = v53;
  }
  *a6 = v18 - v17;
  Length = v17;
  if ( v10->Length <= v17 )
    Length = v10->Length;
  v48 = Length;
  if ( Length )
    memmove((void *)(a5 + 4), v10->Buffer, Length);
  v20 = v17 - Length;
  v48 = v20;
  if ( v20 )
  {
    v22 = (_WORD *)(v10->Length + a5 + 4);
    *v22 = 58;
    v23 = v22 + 1;
    v56 = v23;
    v24 = v20 - 2;
    v48 = v20 - 2;
    if ( v51 && v20 != 2 )
    {
      v25 = *(unsigned __int16 *)v51;
      if ( v24 < v25 )
        v25 = v20 - 2;
      memmove(v23, v51[1], v25);
      v24 -= v25;
      v48 = v24;
      v23 += (unsigned __int64)v25 >> 1;
      v56 = v23;
    }
    if ( v16 && v24 )
    {
      *v23 = 58;
      v26 = v23 + 1;
      v56 = v26;
      v48 = v24 - 2;
      v27 = (unsigned __int16)v52;
      if ( v24 - 2 < (unsigned __int16)v52 )
        v27 = v24 - 2;
      memmove(v26, v16, v27);
    }
  }
  if ( *(_QWORD *)v50 )
    TxfDereferenceTxfVscb(v50[0]);
  if ( v46 )
  {
    Buffer = v10->Buffer;
    if ( Buffer )
      ExFreePoolWithTag(Buffer, 0);
  }
  return v9;
}
