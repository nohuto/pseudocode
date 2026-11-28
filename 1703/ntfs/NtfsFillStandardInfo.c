/*
 * XREFs of NtfsFillStandardInfo @ 0x1C00CEB70
 * Callers:
 *     NtfsQueryStandardInfo @ 0x1C00A1BD0 (NtfsQueryStandardInfo.c)
 *     NtfsFastQueryStdInfo @ 0x1C00CEFF0 (NtfsFastQueryStdInfo.c)
 * Callees:
 *     NtfsGetScbFileSizes @ 0x1C000B150 (NtfsGetScbFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C004F1B0 (TxfCheckForDefaultReader.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 *     NtfsFixupQuota @ 0x1C01CAC18 (NtfsFixupQuota.c)
 */

char __fastcall NtfsFillStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  BOOL v5; // r12d
  __int64 v9; // r14
  __int64 v10; // r13
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int8 v14; // si
  int v15; // r12d
  __int64 v16; // r13
  int v17; // r14d
  int v18; // eax
  int v19; // r14d
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rax
  __int16 v31; // ax
  __int64 v32; // rdx
  char v33; // [rsp+30h] [rbp-88h]
  __int64 v34; // [rsp+38h] [rbp-80h]
  __int64 v35; // [rsp+38h] [rbp-80h]
  int v36; // [rsp+38h] [rbp-80h]
  __int64 v37; // [rsp+40h] [rbp-78h] BYREF
  BOOL v38; // [rsp+48h] [rbp-70h]
  int v39; // [rsp+4Ch] [rbp-6Ch]
  int v40; // [rsp+50h] [rbp-68h]
  int v41; // [rsp+54h] [rbp-64h]
  int v42; // [rsp+58h] [rbp-60h]
  __int64 v43; // [rsp+60h] [rbp-58h]
  __int64 v44; // [rsp+68h] [rbp-50h]
  __int64 v45; // [rsp+70h] [rbp-48h] BYREF
  __int64 v46; // [rsp+78h] [rbp-40h]
  __int64 v47; // [rsp+88h] [rbp-30h]

  v33 = 0;
  v37 = 0LL;
  LOBYTE(v5) = 0;
  v38 = v5;
  v9 = 0LL;
  v10 = *(_QWORD *)(a4 + 168);
  v34 = v10;
  if ( (*(_DWORD *)(v10 + 4) & 8) == 0 )
  {
    if ( !a1 )
      return 0;
    if ( *(_QWORD *)(a4 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 104))
      || !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 96LL) + 64LL)) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 214580LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 214580LL);
    }
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, *(_QWORD *)(a4 + 168), 0LL, 0LL);
    v32 = *(_QWORD *)(a4 + 168);
    if ( (*(_DWORD *)(*(_QWORD *)(v32 + 88) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v32);
  }
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v11 = *(_DWORD *)(a4 + 240);
  if ( ((v11 - 144) & 0xFFFFFFEF) != 0
    || (v31 = *(_WORD *)(a4 + 248)) != 0 && (v31 != 8 || **(_QWORD **)(a4 + 256) != *(_QWORD *)L"$I30") )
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
    v33 = 1;
    if ( a5 )
    {
      v27 = *(_QWORD *)(a5 + 80);
      if ( v27 )
      {
        v9 = *(_QWORD *)(v27 + 56);
        v47 = v9;
        if ( *(_DWORD *)(v27 + 36) )
        {
          v28 = *(_QWORD *)(v27 + 8);
          v37 = v28;
          goto LABEL_42;
        }
      }
    }
    else if ( a2 )
    {
      TxfCheckForDefaultReader(a2, a4, &v37);
      v14 = 1;
      v28 = v37;
      v38 = v37 != 0;
LABEL_43:
      if ( v28 )
        *(_BYTE *)(a3 + 20) = 0;
      goto LABEL_15;
    }
    v28 = v37;
LABEL_42:
    v14 = 1;
    goto LABEL_43;
  }
  v14 = 1;
LABEL_15:
  if ( !v9 )
    v9 = 1LL;
  v15 = 0;
  if ( a1 )
  {
    v22 = *(_QWORD *)(v10 + 304);
    v35 = v22;
    v40 = 0;
    v39 = 0;
    v23 = 0;
    v24 = 0LL;
    v43 = 0LL;
    if ( v22 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 136), 1u);
      v25 = v35;
      if ( (*(_DWORD *)(v35 + 4) & 0x200000) != 0 )
      {
        v39 = 1;
        LOBYTE(v15) = *(_WORD *)(v10 + 172) != 0;
        v40 = v15;
      }
      v36 = *(_DWORD *)(v35 + 20);
      v26 = *(_QWORD *)(v25 + 24);
      if ( v26 )
        v43 = *(_QWORD *)(v26 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v25 + 136));
      v23 = v36;
      v24 = v43;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    {
      v18 = *(unsigned __int16 *)(v10 + 172);
    }
    else if ( v9 == 1 || v9 != v24 )
    {
      v18 = *(unsigned __int16 *)(v10 + 172) - v23 - v15;
    }
    else
    {
      v18 = *(unsigned __int16 *)(v10 + 172) - v15;
    }
  }
  else
  {
    v16 = *(_QWORD *)(v10 + 304);
    v17 = 0;
    v42 = 0;
    v41 = 0;
    v44 = 0LL;
    if ( v16 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v16 + 136), 1u);
      if ( (*(_DWORD *)(v16 + 4) & 0x200000) != 0 )
      {
        v41 = 1;
        LOBYTE(v17) = *(_WORD *)(v34 + 172) != 0;
        v42 = v17;
      }
      v15 = *(_DWORD *)(v16 + 20);
      v29 = *(_QWORD *)(v16 + 24);
      if ( v29 )
        v44 = *(_QWORD *)(v29 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
    }
    v18 = *(unsigned __int16 *)(v34 + 172) - v15 - v17;
  }
  *(_DWORD *)(a3 + 16) = v18;
  if ( !v18 )
    *(_BYTE *)(a3 + 20) = 1;
  v19 = v37;
  if ( v37 && *(_DWORD *)(*(_QWORD *)(a4 + 512) + 4LL) == 128 )
  {
    v21 = *(_QWORD *)(v37 + 272);
    v45 = v21;
    v20 = *(_QWORD *)(*(_QWORD *)(v37 + 264) + 8LL);
    v46 = v20;
  }
  else
  {
    if ( !a1 || *(_QWORD *)(a1 + 56) != a4 )
      v14 = 0;
    NtfsGetScbFileSizes(a4, &v45, v14);
    v20 = v46;
    v21 = v45;
  }
  *(_QWORD *)a3 = v21;
  *(_QWORD *)(a3 + 8) = v20;
  if ( v38 )
  {
    TxfDereferenceTxfVscb(v19);
  }
  else if ( v33 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 136LL));
  }
  return 1;
}
