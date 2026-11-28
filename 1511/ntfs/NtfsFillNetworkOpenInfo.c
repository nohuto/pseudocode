/*
 * XREFs of NtfsFillNetworkOpenInfo @ 0x1C001ACDC
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C00CABF0 (NtfsCommonQueryInformation.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00FEA20 (NtfsFastQueryNetworkOpenInfo.c)
 * Callees:
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C004B664 (TxfCheckForDefaultReader.c)
 *     TxfUseCurrentFileInfo @ 0x1C0096898 (TxfUseCurrentFileInfo.c)
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 *     TxfGetFcbInfo @ 0x1C014457C (TxfGetFcbInfo.c)
 */

void __fastcall NtfsFillNetworkOpenInfo(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  __int64 v8; // r13
  _QWORD *v9; // rsi
  char v10; // di
  __int64 v11; // r14
  __int64 v12; // r15
  __int64 v13; // rcx
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 FcbInfo; // rax
  int v20; // [rsp+20h] [rbp-48h]
  _QWORD *v21; // [rsp+28h] [rbp-40h] BYREF
  __int64 v22; // [rsp+30h] [rbp-38h]
  __int64 v23; // [rsp+38h] [rbp-30h]

  v23 = *(_QWORD *)(a5 + 168);
  v8 = v23;
  v9 = 0LL;
  v21 = 0LL;
  v10 = 0;
  BYTE1(v20) = 0;
  BYTE2(v20) = 0;
  v11 = a5;
  v12 = v23 + 112;
  memset(a4, 0, 0x38uLL);
  v13 = *(_QWORD *)(v23 + 296);
  if ( v13 )
  {
    v10 = 1;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    LOBYTE(v20) = 1;
    if ( a6 )
    {
      v17 = *(_QWORD *)(a6 + 80);
      if ( v17 && *(_DWORD *)(v17 + 36) )
      {
        v9 = *(_QWORD **)(v17 + 8);
        v21 = v9;
      }
    }
    else if ( a3 )
    {
      TxfCheckForDefaultReader(a3, a5, &v21);
      v9 = v21;
      if ( !v21 )
        goto LABEL_2;
      BYTE1(v20) = 1;
    }
    else if ( !(unsigned int)TxfUseCurrentFileInfo(a1, v23, 1LL, *(_QWORD *)(a2 + 184), v20) )
    {
      LOBYTE(v18) = 1;
      FcbInfo = TxfGetFcbInfo(v23, v18, 0LL);
      if ( FcbInfo )
      {
        v12 = FcbInfo + 16;
        v22 = FcbInfo + 16;
        BYTE2(v20) = 1;
        v10 = 2;
      }
    }
    if ( v9 )
    {
      v12 = v9[13] + 16LL;
      v22 = v12;
      if ( v9[14] )
        v11 = v9[14];
    }
  }
LABEL_2:
  *a4 = *(_QWORD *)v12;
  a4[2] = *(_QWORD *)(v12 + 8);
  a4[3] = *(_QWORD *)(v12 + 16);
  a4[1] = *(_QWORD *)(v8 + 176);
  v14 = *(_DWORD *)(v12 + 48);
  *((_DWORD *)a4 + 12) = v14;
  v15 = v14 & 0x2B4B7;
  *((_DWORD *)a4 + 12) = v15;
  if ( *(__int16 *)(v11 + 444) < 0 )
    *((_DWORD *)a4 + 12) = v15 | 0x200;
  if ( (*(_WORD *)(v11 + 444) & 0x4000) != 0 )
    *((_DWORD *)a4 + 12) |= 0x4000u;
  if ( (*(_DWORD *)(v11 + 496) & 0x100) != 0 )
    *((_DWORD *)a4 + 12) |= 0x100u;
  if ( *(_DWORD *)(v11 + 240) == 160 && (*(_DWORD *)(v8 + 160) & 0x30000000) != 0 )
  {
    *((_DWORD *)a4 + 12) |= 0x10u;
    *((_DWORD *)a4 + 12) |= *(_DWORD *)(v8 + 160) & 0x800;
  }
  else if ( *(_BYTE *)(v11 + 444) )
  {
    *((_DWORD *)a4 + 12) |= 0x800u;
  }
  if ( v9 && *(_DWORD *)(*(_QWORD *)(a5 + 512) + 4LL) == 128 )
  {
    a4[4] = v9[34];
    a4[5] = *(_QWORD *)(v9[33] + 8LL);
  }
  else
  {
    if ( BYTE2(v20) )
    {
      a4[4] = *(_QWORD *)(v12 + 32);
      v16 = *(_QWORD *)(v12 + 40);
    }
    else
    {
      a4[4] = *(_QWORD *)(v11 + 456);
      v16 = *(_QWORD *)(v11 + 32);
    }
    a4[5] = v16;
  }
  if ( !*((_DWORD *)a4 + 12) )
    *((_DWORD *)a4 + 12) = 128;
  while ( v10 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 296) + 136LL));
    --v10;
  }
  if ( BYTE1(v20) )
    TxfDereferenceTxfVscb((_DWORD)v9);
}
