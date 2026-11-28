/*
 * XREFs of NtfsFillNetworkOpenInfo @ 0x1C0024EAC
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D34D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C013C590 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsQueryInformationForCreate @ 0x1C01C0D88 (NtfsQueryInformationForCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfCheckForDefaultReader @ 0x1C0052670 (TxfCheckForDefaultReader.c)
 *     TxfUseCurrentFileInfo @ 0x1C013CD30 (TxfUseCurrentFileInfo.c)
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 *     TxfGetFcbInfo @ 0x1C0167EB0 (TxfGetFcbInfo.c)
 */

void __fastcall NtfsFillNetworkOpenInfo(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  __int64 v8; // r13
  _QWORD *v9; // rdi
  char v10; // si
  __int64 v11; // r14
  __int64 v12; // r15
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 FcbInfo; // rax
  int v21; // [rsp+20h] [rbp-48h]
  _QWORD *v22; // [rsp+28h] [rbp-40h] BYREF
  __int64 v23; // [rsp+30h] [rbp-38h]
  __int64 v24; // [rsp+38h] [rbp-30h]

  v24 = *(_QWORD *)(a5 + 168);
  v8 = v24;
  v9 = 0LL;
  v22 = 0LL;
  v10 = 0;
  BYTE1(v21) = 0;
  BYTE2(v21) = 0;
  v11 = a5;
  v12 = v24 + 112;
  memset(a4, 0, 0x38uLL);
  v13 = *(_QWORD *)(v24 + 304);
  if ( v13 )
  {
    v10 = 1;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    LOBYTE(v21) = 1;
    if ( a6 )
    {
      v19 = *(_QWORD *)(a6 + 80);
      if ( v19 && *(_DWORD *)(v19 + 36) )
      {
        v9 = *(_QWORD **)(v19 + 8);
        v22 = v9;
      }
    }
    else if ( a3 )
    {
      TxfCheckForDefaultReader(a3, a5, &v22);
      v9 = v22;
      if ( !v22 )
        goto LABEL_6;
      BYTE1(v21) = 1;
    }
    else
    {
      v14 = TxfUseCurrentFileInfo(a1, v24, 1LL, *(_QWORD *)(a2 + 200), v21);
      v15 = 0LL;
      if ( !v14 )
      {
        LOBYTE(v15) = 1;
        FcbInfo = TxfGetFcbInfo(v24, v15, 0LL);
        if ( FcbInfo )
        {
          v12 = FcbInfo + 16;
          v23 = FcbInfo + 16;
          BYTE2(v21) = 1;
          v10 = 2;
        }
      }
    }
    if ( v9 )
    {
      v12 = v9[13] + 16LL;
      v23 = v12;
      if ( v9[14] )
        v11 = v9[14];
    }
  }
LABEL_6:
  *a4 = *(_QWORD *)v12;
  a4[2] = *(_QWORD *)(v12 + 8);
  a4[3] = *(_QWORD *)(v12 + 16);
  a4[1] = *(_QWORD *)(v8 + 176);
  v16 = *(_DWORD *)(v12 + 48);
  *((_DWORD *)a4 + 12) = v16;
  v17 = v16 & 0x5AB4B7;
  *((_DWORD *)a4 + 12) = v17;
  if ( *(__int16 *)(v11 + 444) < 0 )
    *((_DWORD *)a4 + 12) = v17 | 0x200;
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
    if ( BYTE2(v21) )
    {
      a4[4] = *(_QWORD *)(v12 + 32);
      v18 = *(_QWORD *)(v12 + 40);
    }
    else
    {
      a4[4] = *(_QWORD *)(v11 + 456);
      v18 = *(_QWORD *)(v11 + 32);
    }
    a4[5] = v18;
  }
  if ( !*((_DWORD *)a4 + 12) )
    *((_DWORD *)a4 + 12) = 128;
  while ( v10 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 304) + 136LL));
    --v10;
  }
  if ( BYTE1(v21) )
    TxfDereferenceTxfVscb(v9);
}
