/*
 * XREFs of NtfsQueryAttributeTagInfo @ 0x1C010FE38
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C004F1B0 (TxfCheckForDefaultReader.c)
 *     TxfGetCurrentFileInfo @ 0x1C00E37E0 (TxfGetCurrentFileInfo.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 */

void __fastcall NtfsQueryAttributeTagInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  __int64 v7; // rdi
  __int64 v8; // r14
  char v9; // r15
  __int64 v10; // rsi
  __int64 v11; // r13
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF
  __int64 v15; // [rsp+40h] [rbp-48h]
  __int64 v16; // [rsp+48h] [rbp-40h]
  bool v19; // [rsp+A0h] [rbp+18h]

  v7 = a3;
  v8 = 0LL;
  v9 = 0;
  v19 = 0;
  v10 = 0LL;
  v14 = 0LL;
  v15 = *(_QWORD *)(a3 + 168);
  v11 = v15;
  *(_QWORD *)a5 = 0LL;
  *a6 -= 8;
  if ( *(_QWORD *)(v11 + 304) )
  {
    v9 = 1;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL) + 136LL), 1u);
    if ( a4 )
    {
      v13 = *(_QWORD *)(a4 + 80);
      if ( v13 && *(_DWORD *)(v13 + 36) )
      {
        v10 = *(_QWORD *)(v13 + 8);
        v14 = v10;
      }
    }
    else if ( a2 )
    {
      TxfCheckForDefaultReader(a2, v7, &v14);
      v10 = v14;
      v19 = v14 != 0;
    }
    if ( v10 )
    {
      v8 = *(_QWORD *)(v10 + 104) + 16LL;
      v16 = v8;
      if ( *(_QWORD *)(v10 + 112) )
        v7 = *(_QWORD *)(v10 + 112);
    }
  }
  if ( v8 )
    v12 = *(_DWORD *)(v8 + 48);
  else
    v12 = *(_DWORD *)(v11 + 160);
  *(_DWORD *)a5 = v12;
  *(_DWORD *)a5 &= 0x5ABCB7u;
  if ( *(__int16 *)(v7 + 444) < 0 )
    *(_DWORD *)a5 |= 0x200u;
  if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
    *(_DWORD *)a5 |= 0x4000u;
  if ( a4 && (*(_DWORD *)(a4 + 4) & 2) == 0 )
  {
    if ( *(_BYTE *)(v7 + 444) )
      *(_DWORD *)a5 |= 0x800u;
    else
      *(_DWORD *)a5 &= ~0x800u;
  }
  else if ( (*(_DWORD *)(v11 + 160) & 0x30000000) != 0 )
  {
    *(_DWORD *)a5 |= 0x10u;
  }
  if ( (*(_DWORD *)(v7 + 496) & 0x100) != 0 )
    *(_DWORD *)a5 |= 0x100u;
  if ( !*(_DWORD *)a5 )
    *(_DWORD *)a5 = 128;
  if ( (*(_DWORD *)a5 & 0x400) != 0 )
    *(_DWORD *)(a5 + 4) = TxfGetCurrentFileInfo(a1, v11, 0, 0, 0LL);
  else
    *(_DWORD *)(a5 + 4) = 0;
  if ( v19 )
  {
    TxfDereferenceTxfVscb(v10);
    v9 = 0;
  }
  if ( v9 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 136LL));
}
