/*
 * XREFs of TxfCheckPathComponent @ 0x1C014A45C
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004761C (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfParkRequest @ 0x1C014684C (TxfParkRequest.c)
 *     TxfLookupIsoName @ 0x1C014ABFC (TxfLookupIsoName.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C01D1440 (TxfReferenceTransactionForIsolation.c)
 *     TxfLookupNextIsoName @ 0x1C01DE890 (TxfLookupNextIsoName.c)
 */

__int64 __fastcall TxfCheckPathComponent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        _QWORD *a11,
        _BYTE *a12,
        _BYTE *a13)
{
  __int64 v14; // r13
  unsigned __int32 v15; // ebx
  __int64 v16; // r14
  __int64 v17; // rdi
  _BYTE *v18; // r12
  int v19; // r13d
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r14
  __int64 i; // rax
  int v25; // eax
  int v26; // r15d
  __int64 v27; // r13
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // rax
  __int16 v31; // ax
  int v32; // r12d
  __int64 v33; // rdi
  __int16 v34; // ax
  const void *v35; // rdx
  __int64 v36; // r8
  __int16 v37; // ax
  const void *v38; // rdx
  char v40; // [rsp+58h] [rbp-90h]
  __int64 v41; // [rsp+60h] [rbp-88h]
  int v42; // [rsp+6Ch] [rbp-7Ch]
  __int64 v43; // [rsp+70h] [rbp-78h] BYREF
  __int64 v44; // [rsp+78h] [rbp-70h] BYREF
  __int64 v45; // [rsp+80h] [rbp-68h]
  __int16 v46; // [rsp+88h] [rbp-60h] BYREF
  char v47; // [rsp+8Ah] [rbp-5Eh]
  char v48; // [rsp+8Bh] [rbp-5Dh]
  void *v49; // [rsp+90h] [rbp-58h]
  __int16 v50; // [rsp+98h] [rbp-50h] BYREF
  char v51; // [rsp+9Ah] [rbp-4Eh]
  char v52; // [rsp+9Bh] [rbp-4Dh]
  void *v53; // [rsp+A0h] [rbp-48h]
  __int64 v54; // [rsp+A8h] [rbp-40h]
  __int64 v56; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v57; // [rsp+100h] [rbp+18h]
  void **v58; // [rsp+108h] [rbp+20h]

  v58 = a4;
  v57 = a3;
  v14 = a3;
  v15 = 0;
  v43 = 0LL;
  v40 = 0;
  v16 = *(_QWORD *)(a2 + 184);
  v17 = 0LL;
  *a12 = 0;
  v18 = a13;
  *a13 = 0;
  if ( (*(_DWORD *)(a1 + 396) & 0x80000) != 0 )
  {
LABEL_7:
    v23 = a1;
    goto LABEL_118;
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
  v40 = 1;
  v19 = a10;
  v50 = a10 != 0 ? 4 : 0;
  v51 = (unsigned __int64)*(unsigned __int16 *)a4 >> 1;
  v52 = 0;
  v53 = a4[1];
  v20 = TxfLookupIsoName(*(_QWORD *)(v57 + 512), &v50, 0LL, &v43, &v44);
  v45 = v20;
  if ( !v20 )
  {
    *v18 = 0;
    if ( !v16 || v19 )
    {
      v14 = v57;
    }
    else
    {
      v46 = 4;
      v47 = (unsigned __int64)*(unsigned __int16 *)a4 >> 1;
      v48 = 0;
      v49 = a4[1];
      v14 = v57;
      for ( i = TxfLookupIsoName(*(_QWORD *)(v57 + 512), &v46, 0LL, &v43, &v56);
            i;
            i = TxfLookupNextIsoName(*(_QWORD *)(v14 + 512), &v46, 0LL, &v43, &v56) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v56 + 24) + 232LL) != v16 )
        {
          LOBYTE(v20) = 1;
          break;
        }
      }
    }
    v21 = *(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL);
    v22 = *(_QWORD *)(v21 + 24);
    if ( v22
      && v16 != *(_QWORD *)(v22 + 232)
      && !a5
      && a6
      && a7 != 1
      && a7 != 4
      && (a9 || (v25 = *(_DWORD *)(v21 + 4), (v25 & 4) != 0) || (_BYTE)v20 || (v25 & 0x100) != 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 2622268LL);
      v15 = -1072103423;
      v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 24LL);
    }
    else
    {
      v15 = 0;
    }
    goto LABEL_7;
  }
  v26 = a7;
  while ( 1 )
  {
    v27 = v44;
    v17 = *(_QWORD *)(v44 + 24);
    v41 = v17;
    *v18 = 1;
    if ( !v16 )
    {
      if ( !a5 && a6 && v26 != 1 && v26 != 4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v28 = 2622320LL;
          goto LABEL_34;
        }
        goto LABEL_35;
      }
      v16 = 1LL;
      v54 = 1LL;
    }
    v30 = *(_QWORD *)(v27 + 24);
    if ( v16 == *(_QWORD *)(v30 + 232) )
    {
      if ( (*(_DWORD *)(v30 + 16) & 2) != 0 )
      {
        v15 = -1072103421;
        if ( NtfsStatusDebugFlags )
        {
          v29 = 2622354LL;
          goto LABEL_36;
        }
        goto LABEL_37;
      }
      v31 = *(_WORD *)v20;
      v32 = *(_WORD *)v20 & 0x10;
      LOBYTE(v56) = 0;
    }
    else
    {
      v31 = *(_WORD *)v20;
      v32 = *(_WORD *)v20 & 0x20;
      LOBYTE(v56) = 1;
    }
    v42 = v31 & 0x40;
    if ( v32 || !a10 )
      goto LABEL_52;
    v33 = v20;
    v20 = TxfLookupNextIsoName(*(_QWORD *)(v57 + 512), &v50, 0LL, &v43, &v44);
    v45 = v20;
    if ( !v20 )
      break;
    v18 = a13;
  }
  v20 = v33;
  v45 = v33;
  v44 = v27;
  v17 = *(_QWORD *)(v27 + 24);
  v41 = v17;
LABEL_52:
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
  if ( v16 != 1 && (*(_DWORD *)(v17 + 16) & 1) != 0 && (((*(_WORD *)v20 & 0x30) - 16) & 0xFFEF) == 0 )
    TxfParkRequest(a1, *(_QWORD *)(v17 + 24) + 56LL, v17);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
  if ( !a5 )
  {
    if ( !v32 )
    {
      if ( !a6 )
      {
        v15 = -1073741766;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_37;
        v29 = 2622611LL;
        goto LABEL_36;
      }
      v15 = 0;
      if ( v26 == 1 || v26 == 4 || !(_BYTE)v56 )
        goto LABEL_39;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_35;
      v28 = 2622643LL;
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, v28);
      goto LABEL_35;
    }
    v23 = a1;
    TxfReferenceTransactionForIsolation(a1);
    if ( v42 )
      *a12 = 1;
    if ( a6 && a8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 2622688LL);
      v15 = -1072103423;
      goto LABEL_106;
    }
    if ( a10 )
    {
      v37 = *(_WORD *)v20 & 3;
      if ( v37 )
      {
        if ( v37 == 1 )
        {
          v38 = (const void *)(v20 + 16);
        }
        else if ( v37 == 2 )
        {
          v38 = (const void *)(v20 + 102);
        }
        else
        {
          v38 = 0LL;
        }
      }
      else
      {
        v38 = *(const void **)(v20 + 8);
      }
      memmove(v58[1], v38, *(unsigned __int16 *)v58);
    }
    *a11 = *(_QWORD *)(v27 + 16);
    v15 = -1;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_106;
    v36 = 2622715LL;
    goto LABEL_89;
  }
  if ( !v32 )
  {
    if ( !a6 )
    {
      v15 = -1073741766;
      if ( NtfsStatusDebugFlags )
      {
        v29 = 2622461LL;
        goto LABEL_36;
      }
LABEL_37:
      v17 = v41;
LABEL_39:
      v14 = v57;
      goto LABEL_7;
    }
    if ( v26 != 1 && v26 != 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v28 = 2622499LL;
        goto LABEL_34;
      }
LABEL_35:
      v15 = -1072103423;
      goto LABEL_37;
    }
    if ( a8 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_35;
      v28 = 2622483LL;
      goto LABEL_34;
    }
    v15 = -1073741772;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_37;
    v29 = 2622487LL;
LABEL_36:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v29);
    goto LABEL_37;
  }
  if ( v16 == *(_QWORD *)(*(_QWORD *)(v27 + 24) + 232LL) )
    goto LABEL_38;
  if ( a6 && a8 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_35;
    v28 = 2622526LL;
    goto LABEL_34;
  }
  if ( *(char *)v20 >= 0 )
  {
LABEL_38:
    v15 = 0;
    goto LABEL_39;
  }
  v23 = a1;
  TxfReferenceTransactionForIsolation(a1);
  *a11 = *(_QWORD *)(v27 + 16);
  if ( v42 )
    *a12 = 1;
  if ( a10 )
  {
    v34 = *(_WORD *)v20 & 3;
    if ( v34 )
    {
      if ( v34 == 1 )
      {
        v35 = (const void *)(v20 + 16);
      }
      else if ( v34 == 2 )
      {
        v35 = (const void *)(v20 + 102);
      }
      else
      {
        v35 = 0LL;
      }
    }
    else
    {
      v35 = *(const void **)(v20 + 8);
    }
    memmove(v58[1], v35, *(unsigned __int16 *)v58);
  }
  v15 = -1;
  if ( NtfsStatusDebugFlags )
  {
    v36 = 2622571LL;
LABEL_89:
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFF, v36);
  }
LABEL_106:
  v17 = v41;
  v14 = v57;
LABEL_118:
  if ( !v17 )
    goto LABEL_119;
  if ( v15 == -1072103423 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
    if ( (*(_DWORD *)(v17 + 16) & 0x80000) != 0 )
    {
      if ( (*(_DWORD *)(v17 + 436) & 0xFFFFFFFC) == 0 )
      {
        ++*(_DWORD *)(v17 + 4);
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
        goto LABEL_119;
      }
      v15 = *(_DWORD *)(v17 + 432);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
  }
  v17 = 0LL;
LABEL_119:
  if ( v40 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 136LL));
  if ( v17 )
    TxfRaiseAndAbortAtTopLevelPriv(
      v23,
      v17,
      0,
      0,
      0,
      v15,
      (__int64)"TxfCheckPathComponent",
      (__int64)"TxfCallbacks.c",
      69);
  return v15;
}
