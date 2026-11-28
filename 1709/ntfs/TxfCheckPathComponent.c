/*
 * XREFs of TxfCheckPathComponent @ 0x1C0160404
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004C698 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfParkRequest @ 0x1C012571C (TxfParkRequest.c)
 *     TxfLookupIsoName @ 0x1C0160C90 (TxfLookupIsoName.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C0160D1C (TxfReferenceTransactionForIsolation.c)
 *     TxfLookupNextIsoName @ 0x1C0160EDC (TxfLookupNextIsoName.c)
 */

__int64 __fastcall TxfCheckPathComponent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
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
  unsigned int v15; // ebx
  __int64 v16; // r14
  __int64 v17; // rdi
  _BYTE *v18; // r12
  int v19; // r13d
  __int64 v20; // rbx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r15
  int v25; // r15d
  __int64 v26; // r13
  __int64 v27; // rax
  __int16 v28; // ax
  int v29; // r12d
  __int16 v30; // ax
  const void *v31; // rdx
  __int16 v32; // ax
  const void *v33; // rdx
  __int64 v34; // rdi
  __int64 i; // rax
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // r8
  __int64 v39; // r8
  __int64 v40; // r8
  char v42; // [rsp+58h] [rbp-90h]
  __int64 v43; // [rsp+60h] [rbp-88h]
  int v44; // [rsp+6Ch] [rbp-7Ch]
  __int64 v45; // [rsp+70h] [rbp-78h] BYREF
  __int64 v46; // [rsp+78h] [rbp-70h] BYREF
  __int64 v47; // [rsp+80h] [rbp-68h]
  __int16 v48; // [rsp+88h] [rbp-60h] BYREF
  char v49; // [rsp+8Ah] [rbp-5Eh]
  char v50; // [rsp+8Bh] [rbp-5Dh]
  __int64 v51; // [rsp+90h] [rbp-58h]
  __int16 v52; // [rsp+98h] [rbp-50h] BYREF
  char v53; // [rsp+9Ah] [rbp-4Eh]
  char v54; // [rsp+9Bh] [rbp-4Dh]
  __int64 v55; // [rsp+A0h] [rbp-48h]
  __int64 v56; // [rsp+A8h] [rbp-40h]
  __int64 v58; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v59; // [rsp+100h] [rbp+18h]
  void **v60; // [rsp+108h] [rbp+20h]

  v60 = (void **)a4;
  v59 = a3;
  v14 = a3;
  v15 = 0;
  v45 = 0LL;
  v42 = 0;
  v16 = *(_QWORD *)(a2 + 200);
  v17 = 0LL;
  *a12 = 0;
  v18 = a13;
  *a13 = 0;
  if ( (*(_DWORD *)(a1 + 396) & 0x80000) != 0 )
    goto LABEL_7;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
  v42 = 1;
  v19 = a10;
  v52 = a10 != 0 ? 4 : 0;
  v53 = *a4 >> 1;
  v54 = 0;
  v55 = *((_QWORD *)a4 + 1);
  v20 = TxfLookupIsoName(*(_QWORD *)(v59 + 512), &v52, 0LL, &v45, &v46);
  v47 = v20;
  if ( !v20 )
  {
    *v18 = 0;
    if ( !v16 || v19 )
    {
      v14 = v59;
    }
    else
    {
      v48 = 4;
      v49 = *a4 >> 1;
      v50 = 0;
      v51 = *((_QWORD *)a4 + 1);
      v14 = v59;
      for ( i = TxfLookupIsoName(*(_QWORD *)(v59 + 512), &v48, 0LL, &v45, &v58);
            i;
            i = TxfLookupNextIsoName(*(_QWORD *)(v14 + 512), &v48, v36, &v45, &v58) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v58 + 24) + 232LL) != v16 )
        {
          LOBYTE(v20) = 1;
          break;
        }
      }
    }
    v22 = *(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL);
    v23 = *(_QWORD *)(v22 + 24);
    if ( v23
      && v16 != *(_QWORD *)(v23 + 232)
      && !a5
      && a6
      && a7 != 1
      && a7 != 4
      && (a9 || (v37 = *(_DWORD *)(v22 + 4), (v37 & 4) != 0) || (_BYTE)v20 || (v37 & 0x100) != 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2622268LL);
      v15 = -1072103423;
      v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 24LL);
    }
    else
    {
      v15 = 0;
    }
    goto LABEL_7;
  }
  v25 = a7;
  while ( 1 )
  {
    v26 = v46;
    v17 = *(_QWORD *)(v46 + 24);
    v43 = v17;
    *v18 = 1;
    if ( !v16 )
    {
      if ( v25 != 1 && !a5 && a6 && v25 != 4 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v38 = 2622320LL;
          goto LABEL_82;
        }
        goto LABEL_83;
      }
      v16 = 1LL;
      v56 = 1LL;
    }
    v27 = *(_QWORD *)(v26 + 24);
    if ( v16 == *(_QWORD *)(v27 + 232) )
    {
      if ( (*(_DWORD *)(v27 + 16) & 2) != 0 )
      {
        v15 = -1072103421;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_88;
        v39 = 2622354LL;
        goto LABEL_86;
      }
      v28 = *(_WORD *)v20;
      v29 = *(_WORD *)v20 & 0x10;
      LOBYTE(v58) = 0;
    }
    else
    {
      v28 = *(_WORD *)v20;
      v29 = *(_WORD *)v20 & 0x20;
      LOBYTE(v58) = 1;
    }
    v44 = v28 & 0x40;
    if ( v29 || !a10 )
      goto LABEL_16;
    v34 = v20;
    v20 = TxfLookupNextIsoName(*(_QWORD *)(v59 + 512), &v52, v21, &v45, &v46);
    v47 = v20;
    if ( !v20 )
      break;
    v18 = a13;
  }
  v20 = v34;
  v47 = v34;
  v46 = v26;
  v17 = *(_QWORD *)(v26 + 24);
  v43 = v17;
LABEL_16:
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
  if ( v16 != 1 && (*(_DWORD *)(v17 + 16) & 1) != 0 && (((*(_WORD *)v20 & 0x30) - 16) & 0xFFEF) == 0 )
    TxfParkRequest(a1, *(_QWORD *)(v17 + 24) + 56LL, v17);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
  if ( !a5 )
  {
    if ( v29 )
    {
      v24 = a1;
      TxfReferenceTransactionForIsolation(a1);
      if ( v44 )
        *a12 = 1;
      if ( a8 && a6 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2622688LL);
        v15 = -1072103423;
      }
      else
      {
        if ( a10 )
        {
          v30 = *(_WORD *)v20 & 3;
          if ( v30 )
          {
            if ( v30 == 1 )
            {
              v31 = (const void *)(v20 + 16);
            }
            else if ( v30 == 2 )
            {
              v31 = (const void *)(v20 + 102);
            }
            else
            {
              v31 = 0LL;
            }
          }
          else
          {
            v31 = *(const void **)(v20 + 8);
          }
          memmove(v60[1], v31, *(unsigned __int16 *)v60);
        }
        *a11 = *(_QWORD *)(v26 + 16);
        v15 = -1;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v40 = 2622715LL;
LABEL_106:
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFFLL, v40);
        }
      }
LABEL_35:
      v17 = v43;
      v14 = v59;
      goto LABEL_122;
    }
    if ( a6 )
    {
      v15 = 0;
      if ( v25 == 1 || v25 == 4 || !(_BYTE)v58 )
        goto LABEL_58;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_83;
      v38 = 2622643LL;
LABEL_82:
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, v38);
      goto LABEL_83;
    }
    v15 = -1073741766;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_88;
    v39 = 2622611LL;
LABEL_86:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v39);
    goto LABEL_88;
  }
  if ( v29 )
  {
    if ( v16 == *(_QWORD *)(*(_QWORD *)(v26 + 24) + 232LL) )
      goto LABEL_21;
    if ( a8 && a6 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2622526LL);
      v15 = -1072103423;
LABEL_88:
      v17 = v43;
LABEL_22:
      v14 = v59;
      goto LABEL_7;
    }
    if ( *(char *)v20 >= 0 )
    {
LABEL_21:
      v15 = 0;
      goto LABEL_22;
    }
    v24 = a1;
    TxfReferenceTransactionForIsolation(a1);
    *a11 = *(_QWORD *)(v26 + 16);
    if ( v44 )
      *a12 = 1;
    if ( a10 )
    {
      v32 = *(_WORD *)v20 & 3;
      if ( v32 )
      {
        if ( v32 == 1 )
        {
          v33 = (const void *)(v20 + 16);
        }
        else if ( v32 == 2 )
        {
          v33 = (const void *)(v20 + 102);
        }
        else
        {
          v33 = 0LL;
        }
      }
      else
      {
        v33 = *(const void **)(v20 + 8);
      }
      memmove(v60[1], v33, *(unsigned __int16 *)v60);
    }
    v15 = -1;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v40 = 2622571LL;
      goto LABEL_106;
    }
    goto LABEL_35;
  }
  if ( !a6 )
  {
    v15 = -1073741766;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_88;
    v39 = 2622461LL;
    goto LABEL_86;
  }
  if ( v25 == 1 || v25 == 4 )
  {
    if ( !a8 )
    {
      v15 = -1073741772;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 2622487LL);
      goto LABEL_57;
    }
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_83;
    v38 = 2622483LL;
    goto LABEL_82;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v38 = 2622499LL;
    goto LABEL_82;
  }
LABEL_83:
  v15 = -1072103423;
LABEL_57:
  v17 = v43;
LABEL_58:
  v14 = v59;
LABEL_7:
  v24 = a1;
LABEL_122:
  if ( v17 )
  {
    if ( v15 == -1072103423 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
      if ( (*(_DWORD *)(v17 + 16) & 0x80000) != 0 )
      {
        if ( *(_DWORD *)(v17 + 436) < 4u )
        {
          ++*(_DWORD *)(v17 + 4);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
          goto LABEL_123;
        }
        v15 = *(_DWORD *)(v17 + 432);
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
    }
    v17 = 0LL;
  }
LABEL_123:
  if ( v42 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 136LL));
  if ( v17 )
    TxfRaiseAndAbortAtTopLevelPriv(
      v24,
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
