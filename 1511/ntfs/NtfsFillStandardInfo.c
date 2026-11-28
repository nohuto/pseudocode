/*
 * XREFs of NtfsFillStandardInfo @ 0x1C00EA7D0
 * Callers:
 *     NtfsQueryStandardInfo @ 0x1C00EA3B4 (NtfsQueryStandardInfo.c)
 *     NtfsFastQueryStdInfo @ 0x1C00EA560 (NtfsFastQueryStdInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C004B664 (TxfCheckForDefaultReader.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 *     NtfsFixupQuota @ 0x1C01B016C (NtfsFixupQuota.c)
 */

char __fastcall NtfsFillStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  BOOL v5; // r12d
  int v9; // r14d
  __int64 v10; // r9
  __int64 v11; // r15
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r13
  int v16; // r12d
  int v17; // eax
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rax
  __int16 v27; // ax
  __int64 v28; // rdx
  char v29; // [rsp+30h] [rbp-88h]
  __int64 v30; // [rsp+38h] [rbp-80h]
  __int64 v31; // [rsp+40h] [rbp-78h] BYREF
  BOOL v32; // [rsp+48h] [rbp-70h]
  int v33; // [rsp+4Ch] [rbp-6Ch]
  int v34; // [rsp+50h] [rbp-68h]
  int v35; // [rsp+54h] [rbp-64h]
  int v36; // [rsp+58h] [rbp-60h]
  __int64 v37; // [rsp+60h] [rbp-58h]
  __int64 v38; // [rsp+68h] [rbp-50h]
  __int64 v39; // [rsp+70h] [rbp-48h]

  v29 = 0;
  v9 = 0;
  v31 = 0LL;
  LOBYTE(v5) = 0;
  v32 = v5;
  v10 = 0LL;
  v30 = 0LL;
  v11 = *(_QWORD *)(a4 + 168);
  if ( (*(_DWORD *)(v11 + 4) & 8) == 0 )
  {
    if ( !a1 )
      return 0;
    if ( *(_QWORD *)(a4 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v11 + 104))
      || !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 96LL) + 64LL)) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 214456);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 214456LL);
    }
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, *(_QWORD *)(a4 + 168), 0LL, 0LL);
    v28 = *(_QWORD *)(a4 + 168);
    if ( (*(_DWORD *)(*(_QWORD *)(v28 + 88) + 4456LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v28);
    v10 = 0LL;
  }
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v12 = *(_DWORD *)(a4 + 240);
  if ( ((v12 - 144) & 0xFFFFFFEF) != 0
    || (v27 = *(_WORD *)(a4 + 248)) != 0 && (v27 != 8 || **(_QWORD **)(a4 + 256) != *(_QWORD *)L"$I30") )
  {
    if ( v12 != 128 || (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 0x20100) != 0 )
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
        || (v13 = *(_QWORD *)(a5 + 72)) != 0 && (*(_DWORD *)(v13 + 4) & 1) != 0 )
      {
        *(_BYTE *)(a3 + 20) = 1;
      }
    }
    else
    {
      *(_BYTE *)(a3 + 20) = (*(_DWORD *)(a4 + 184) & 2) != 0;
    }
  }
  v14 = *(_QWORD *)(v11 + 296);
  if ( v14 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
    v29 = 1;
    if ( a5 )
    {
      v23 = *(_QWORD *)(a5 + 80);
      if ( !v23 )
      {
        v10 = 0LL;
LABEL_38:
        v24 = v31;
        goto LABEL_39;
      }
      v10 = *(_QWORD *)(v23 + 56);
      v30 = v10;
      v39 = v10;
      if ( !*(_DWORD *)(v23 + 36) )
        goto LABEL_38;
      v24 = *(_QWORD *)(v23 + 8);
      v31 = v24;
    }
    else
    {
      TxfCheckForDefaultReader(a2, a4, &v31);
      v24 = v31;
      v32 = v31 != 0;
      v10 = 0LL;
    }
LABEL_39:
    if ( v24 )
      *(_BYTE *)(a3 + 20) = 0;
  }
  if ( a1 )
  {
    if ( !v10 )
    {
      v10 = 1LL;
      v30 = 1LL;
    }
    v20 = *(_QWORD *)(v11 + 296);
    v35 = 0;
    v34 = 0;
    v16 = 0;
    v21 = 0LL;
    v37 = 0LL;
    if ( v20 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
      if ( (*(_DWORD *)(v20 + 4) & 0x200000) != 0 )
      {
        v34 = 1;
        LOBYTE(v9) = *(_WORD *)(v11 + 172) != 0;
        v35 = v9;
      }
      v16 = *(_DWORD *)(v20 + 20);
      v22 = *(_QWORD *)(v20 + 24);
      if ( v22 )
        v37 = *(_QWORD *)(v22 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
      v21 = v37;
      v10 = v30;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    {
      v18 = *(unsigned __int16 *)(v11 + 172);
      goto LABEL_18;
    }
    if ( v10 != 1 && v10 == v21 )
    {
      v17 = *(unsigned __int16 *)(v11 + 172);
      goto LABEL_17;
    }
  }
  else
  {
    v15 = *(_QWORD *)(v11 + 296);
    v36 = 0;
    v33 = 0;
    v16 = 0;
    v38 = 0LL;
    if ( v15 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
      if ( (*(_DWORD *)(v15 + 4) & 0x200000) != 0 )
      {
        v33 = 1;
        LOBYTE(v9) = *(_WORD *)(v11 + 172) != 0;
        v36 = v9;
      }
      v16 = *(_DWORD *)(v15 + 20);
      v25 = *(_QWORD *)(v15 + 24);
      if ( v25 )
        v38 = *(_QWORD *)(v25 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
    }
  }
  v17 = *(unsigned __int16 *)(v11 + 172) - v16;
LABEL_17:
  v18 = v17 - v9;
LABEL_18:
  *(_DWORD *)(a3 + 16) = v18;
  if ( !v18 )
    *(_BYTE *)(a3 + 20) = 1;
  v19 = v31;
  if ( v31 && *(_DWORD *)(*(_QWORD *)(a4 + 512) + 4LL) == 128 )
  {
    *(_QWORD *)a3 = *(_QWORD *)(v31 + 272);
    *(_QWORD *)(a3 + 8) = *(_QWORD *)(*(_QWORD *)(v19 + 264) + 8LL);
  }
  else
  {
    *(_QWORD *)a3 = *(_QWORD *)(a4 + 456);
    *(_QWORD *)(a3 + 8) = *(_QWORD *)(a4 + 32);
  }
  if ( v32 )
  {
    TxfDereferenceTxfVscb(v19);
  }
  else if ( v29 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 296LL) + 136LL));
  }
  return 1;
}
