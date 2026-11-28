/*
 * XREFs of NtfsFillStandardInfo @ 0x1C00D0690
 * Callers:
 *     NtfsQueryStandardInfo @ 0x1C00CF880 (NtfsQueryStandardInfo.c)
 *     NtfsFastQueryStdInfo @ 0x1C00CFA30 (NtfsFastQueryStdInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsGetScbFileSizes @ 0x1C000B6B0 (NtfsGetScbFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C0052670 (TxfCheckForDefaultReader.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
 */

char __fastcall NtfsFillStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // r14d
  __int64 v9; // r12
  __int64 v10; // r13
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // r12d
  int v16; // eax
  int v17; // eax
  void *v18; // rsi
  char v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // r9
  __int64 v28; // rax
  __int16 v30; // ax
  __int64 v31; // rdx
  char v32; // [rsp+30h] [rbp-88h]
  bool v33; // [rsp+34h] [rbp-84h]
  _QWORD *v34; // [rsp+38h] [rbp-80h] BYREF
  __int64 v35; // [rsp+40h] [rbp-78h]
  int v36; // [rsp+48h] [rbp-70h]
  int v37; // [rsp+4Ch] [rbp-6Ch]
  int v38; // [rsp+50h] [rbp-68h]
  int v39; // [rsp+54h] [rbp-64h]
  __int64 v40; // [rsp+58h] [rbp-60h]
  __int64 v41; // [rsp+60h] [rbp-58h]
  __int64 v42; // [rsp+68h] [rbp-50h] BYREF
  __int64 v43; // [rsp+70h] [rbp-48h]
  __int64 v44; // [rsp+80h] [rbp-38h]

  v32 = 0;
  v8 = 0;
  v34 = 0LL;
  v33 = 0;
  v9 = 0LL;
  v10 = *(_QWORD *)(a4 + 168);
  if ( (*(_DWORD *)(v10 + 4) & 8) == 0 )
  {
    if ( !a1 )
      return 0;
    if ( *(_QWORD *)(a4 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 104))
      || !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 96LL) + 64LL)) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 214676LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 214676LL);
    }
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, *(_QWORD *)(a4 + 168), 0LL, 0LL);
    v31 = *(_QWORD *)(a4 + 168);
    if ( (*(_DWORD *)(*(_QWORD *)(v31 + 88) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v31);
  }
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v11 = *(_DWORD *)(a4 + 240);
  if ( ((v11 - 144) & 0xFFFFFFEF) != 0
    || (v30 = *(_WORD *)(a4 + 248)) != 0 && (v30 != 8 || **(_QWORD **)(a4 + 256) != *(_QWORD *)L"$I30") )
  {
    if ( v11 != 128 || (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 0x20100) != 0 )
      *(_BYTE *)(a3 + 23) = 1;
  }
  else
  {
    *(_BYTE *)(a3 + 21) = 1;
  }
  if ( *(_DWORD *)(a4 + 240) == 128 && *(_WORD *)(a4 + 248) )
    *(_BYTE *)(a3 + 22) = 1;
  if ( a5 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL)
        || (v12 = *(_QWORD *)(a5 + 72)) != 0 && (*(_DWORD *)(v12 + 4) & 1) != 0 )
      {
        *(_BYTE *)(a3 + 20) = 1;
      }
    }
    else
    {
      *(_BYTE *)(a3 + 20) = (*(_DWORD *)(a4 + 184) & 2) != 0;
    }
  }
  v13 = *(_QWORD *)(v10 + 304);
  if ( v13 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v32 = 1;
    if ( a5 )
    {
      v26 = *(_QWORD *)(a5 + 80);
      if ( v26 )
      {
        v9 = *(_QWORD *)(v26 + 56);
        v44 = v9;
        if ( *(_DWORD *)(v26 + 36) )
        {
          v27 = *(_QWORD *)(v26 + 8);
          v34 = (_QWORD *)v27;
          goto LABEL_42;
        }
      }
    }
    else if ( a2 )
    {
      TxfCheckForDefaultReader(a2, a4, (__int64 *)&v34);
      v27 = (__int64)v34;
      v33 = v34 != 0LL;
LABEL_42:
      if ( v27 )
        *(_BYTE *)(a3 + 20) = 0;
      goto LABEL_14;
    }
    v27 = (__int64)v34;
    goto LABEL_42;
  }
LABEL_14:
  if ( !v9 )
    v9 = 1LL;
  v14 = *(_QWORD *)(v10 + 304);
  v35 = v14;
  if ( a1 )
  {
    v37 = 0;
    v36 = 0;
    v22 = 0;
    v23 = 0LL;
    v40 = 0LL;
    if ( v14 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v14 + 136), 1u);
      v24 = v35;
      if ( (*(_DWORD *)(v35 + 4) & 0x200000) != 0 )
      {
        v36 = 1;
        LOBYTE(v8) = *(_WORD *)(v10 + 172) != 0;
        v37 = v8;
      }
      LODWORD(v35) = *(_DWORD *)(v35 + 20);
      v25 = *(_QWORD *)(v24 + 24);
      if ( v25 )
        v40 = *(_QWORD *)(v25 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
      v22 = v35;
      v23 = v40;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    {
      v17 = *(unsigned __int16 *)(v10 + 172);
      goto LABEL_20;
    }
    if ( v9 == 1 || v9 != v23 )
      v16 = *(unsigned __int16 *)(v10 + 172) - v22;
    else
      v16 = *(unsigned __int16 *)(v10 + 172);
  }
  else
  {
    v39 = 0;
    v38 = 0;
    v15 = 0;
    v41 = 0LL;
    if ( v14 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v14 + 136), 1u);
      if ( (*(_DWORD *)(v35 + 4) & 0x200000) != 0 )
      {
        v38 = 1;
        LOBYTE(v8) = *(_WORD *)(v10 + 172) != 0;
        v39 = v8;
      }
      v15 = *(_DWORD *)(v35 + 20);
      v28 = *(_QWORD *)(v35 + 24);
      if ( v28 )
        v41 = *(_QWORD *)(v28 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
    }
    v16 = *(unsigned __int16 *)(v10 + 172) - v15;
  }
  v17 = v16 - v8;
LABEL_20:
  *(_DWORD *)(a3 + 16) = v17;
  if ( !v17 )
    *(_BYTE *)(a3 + 20) = 1;
  v18 = v34;
  if ( v34 && *(_DWORD *)(*(_QWORD *)(a4 + 512) + 4LL) == 128 )
  {
    v21 = v34[34];
    v42 = v21;
    v20 = *(_QWORD *)(v34[33] + 8LL);
    v43 = v20;
  }
  else
  {
    v19 = a1 && *(_QWORD *)(a1 + 56) == a4;
    NtfsGetScbFileSizes(a4, &v42, v19);
    v20 = v43;
    v21 = v42;
  }
  *(_QWORD *)a3 = v21;
  *(_QWORD *)(a3 + 8) = v20;
  if ( v33 )
  {
    TxfDereferenceTxfVscb(v18);
  }
  else if ( v32 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 136LL));
  }
  return 1;
}
