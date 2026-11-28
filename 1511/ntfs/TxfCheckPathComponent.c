/*
 * XREFs of TxfCheckPathComponent @ 0x1C013CADC
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0045A10 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfParkRequest @ 0x1C0121AAC (TxfParkRequest.c)
 *     TxfLookupIsoName @ 0x1C013D2F8 (TxfLookupIsoName.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C013D384 (TxfReferenceTransactionForIsolation.c)
 *     TxfLookupNextIsoName @ 0x1C013D540 (TxfLookupNextIsoName.c)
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
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r14
  int v25; // r15d
  __int64 v26; // r13
  __int64 v27; // rax
  __int16 v28; // ax
  int v29; // r12d
  __int16 v30; // ax
  const void *v31; // rdx
  __int64 v32; // rdi
  __int64 i; // rax
  __int64 v34; // r8
  int v35; // eax
  int v36; // r8d
  int v37; // r8d
  int v38; // r8d
  __int16 v39; // ax
  const void *v40; // rdx
  char v42; // [rsp+55h] [rbp-93h]
  __int64 v43; // [rsp+58h] [rbp-90h]
  int v44; // [rsp+64h] [rbp-84h]
  __int64 v45; // [rsp+68h] [rbp-80h] BYREF
  __int64 v46; // [rsp+70h] [rbp-78h] BYREF
  __int64 v47; // [rsp+78h] [rbp-70h]
  __int16 v48; // [rsp+80h] [rbp-68h] BYREF
  char v49; // [rsp+82h] [rbp-66h]
  char v50; // [rsp+83h] [rbp-65h]
  void *v51; // [rsp+88h] [rbp-60h]
  __int16 v52; // [rsp+90h] [rbp-58h] BYREF
  char v53; // [rsp+92h] [rbp-56h]
  char v54; // [rsp+93h] [rbp-55h]
  void *v55; // [rsp+98h] [rbp-50h]
  __int64 v56; // [rsp+A0h] [rbp-48h]
  __int64 v58; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v59; // [rsp+100h] [rbp+18h]
  void **v60; // [rsp+108h] [rbp+20h]

  v60 = a4;
  v59 = a3;
  v14 = a3;
  v15 = 0;
  v45 = 0LL;
  v42 = 0;
  v16 = *(_QWORD *)(a2 + 184);
  v17 = 0LL;
  *a12 = 0;
  v18 = a13;
  *a13 = 0;
  if ( (*(_DWORD *)(a1 + 396) & 0x80000) != 0 )
  {
LABEL_7:
    v24 = a1;
    goto LABEL_118;
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
  v42 = 1;
  v19 = a10;
  v48 = a10 != 0 ? 4 : 0;
  v49 = (unsigned __int64)*(unsigned __int16 *)a4 >> 1;
  v50 = 0;
  v51 = a4[1];
  v20 = TxfLookupIsoName(*(_QWORD *)(v59 + 512), &v48, 0LL, &v45, &v46);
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
      v52 = 4;
      v53 = (unsigned __int64)*(unsigned __int16 *)a4 >> 1;
      v54 = 0;
      v55 = a4[1];
      v14 = v59;
      for ( i = TxfLookupIsoName(*(_QWORD *)(v59 + 512), &v52, 0LL, &v45, &v58);
            i;
            i = TxfLookupNextIsoName(*(_QWORD *)(v14 + 512), &v52, v34, &v45, &v58) )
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
      && (a9 || (v35 = *(_DWORD *)(v22 + 4), (v35 & 4) != 0) || (_BYTE)v20 || (v35 & 0x100) != 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103423, 2622268);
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
      if ( !a5 && a6 && v25 != 1 && v25 != 4 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v36 = 2622320;
          goto LABEL_67;
        }
        goto LABEL_68;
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
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v37 = 2622354;
          goto LABEL_71;
        }
        goto LABEL_42;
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
      goto LABEL_14;
    v32 = v20;
    v20 = TxfLookupNextIsoName(*(_QWORD *)(v59 + 512), &v48, v21, &v45, &v46);
    v47 = v20;
    if ( !v20 )
      break;
    v18 = a13;
  }
  v20 = v32;
  v47 = v32;
  v46 = v26;
  v17 = *(_QWORD *)(v26 + 24);
  v43 = v17;
LABEL_14:
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
  if ( v16 != 1 && (*(_DWORD *)(v17 + 16) & 1) != 0 && (((*(_WORD *)v20 & 0x30) - 16) & 0xFFEF) == 0 )
    TxfParkRequest(a1, *(_QWORD *)(v17 + 24) + 56LL, v17);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
  if ( a5 )
  {
    if ( v29 )
    {
      if ( v16 == *(_QWORD *)(*(_QWORD *)(v26 + 24) + 232LL) )
        goto LABEL_19;
      if ( a8 && a6 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v36 = 2622526;
          goto LABEL_67;
        }
        goto LABEL_68;
      }
      if ( *(char *)v20 < 0 )
      {
        v24 = a1;
        TxfReferenceTransactionForIsolation(a1);
        *a11 = *(_QWORD *)(v26 + 16);
        if ( v44 )
          *a12 = 1;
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
        v15 = -1;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_37;
        v38 = 2622571;
LABEL_90:
        NtfsStatusTraceAndDebugInternal(0LL, -1, v38);
        goto LABEL_37;
      }
LABEL_19:
      v15 = 0;
LABEL_20:
      v14 = v59;
      goto LABEL_7;
    }
    if ( a6 )
    {
      if ( v25 != 1 && v25 != 4 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v36 = 2622499;
          goto LABEL_67;
        }
        goto LABEL_68;
      }
      if ( a8 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v36 = 2622483;
          goto LABEL_67;
        }
        goto LABEL_68;
      }
      v15 = -1073741772;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_42;
      v37 = 2622487;
LABEL_71:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v37);
    }
    else
    {
      v15 = -1073741766;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v37 = 2622461;
        goto LABEL_71;
      }
    }
    goto LABEL_42;
  }
  if ( !v29 )
  {
    if ( a6 )
    {
      v15 = 0;
      if ( v25 == 1 || v25 == 4 || !(_BYTE)v58 )
        goto LABEL_20;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v36 = 2622643;
LABEL_67:
        NtfsStatusTraceAndDebugInternal(0LL, -1072103423, v36);
      }
LABEL_68:
      v15 = -1072103423;
      goto LABEL_42;
    }
    v15 = -1073741766;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v37 = 2622611;
      goto LABEL_71;
    }
LABEL_42:
    v17 = v43;
    goto LABEL_20;
  }
  v24 = a1;
  TxfReferenceTransactionForIsolation(a1);
  if ( v44 )
    *a12 = 1;
  if ( a6 && a8 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103423, 2622688);
    v15 = -1072103423;
  }
  else
  {
    if ( a10 )
    {
      v39 = *(_WORD *)v20 & 3;
      if ( v39 )
      {
        if ( v39 == 1 )
        {
          v40 = (const void *)(v20 + 16);
        }
        else if ( v39 == 2 )
        {
          v40 = (const void *)(v20 + 102);
        }
        else
        {
          v40 = 0LL;
        }
      }
      else
      {
        v40 = *(const void **)(v20 + 8);
      }
      memmove(v60[1], v40, *(unsigned __int16 *)v60);
    }
    *a11 = *(_QWORD *)(v26 + 16);
    v15 = -1;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v38 = 2622715;
      goto LABEL_90;
    }
  }
LABEL_37:
  v17 = v43;
  v14 = v59;
LABEL_118:
  if ( !v17 )
    goto LABEL_119;
  if ( v15 != -1072103423 )
    goto LABEL_124;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(v17 + 16) & 0x80000) == 0 )
  {
LABEL_129:
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
LABEL_124:
    v17 = 0LL;
    goto LABEL_119;
  }
  if ( (*(_DWORD *)(v17 + 436) & 0xFFFFFFFC) != 0 )
  {
    v15 = *(_DWORD *)(v17 + 432);
    goto LABEL_129;
  }
  ++*(_DWORD *)(v17 + 4);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
LABEL_119:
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
