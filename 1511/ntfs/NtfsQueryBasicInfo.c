/*
 * XREFs of NtfsQueryBasicInfo @ 0x1C00CCEC0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00CABF0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsFillBasicInfo @ 0x1C000EBC0 (NtfsFillBasicInfo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C004B664 (TxfCheckForDefaultReader.c)
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 */

void __fastcall NtfsQueryBasicInfo(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4, __int64 a5)
{
  __int64 v6; // r14
  __int64 v7; // rbx
  char v8; // di
  bool v9; // si
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  __int64 v16; // [rsp+88h] [rbp+20h]

  v6 = a2;
  v16 = *(_QWORD *)(a2 + 168);
  v7 = v16;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  v15 = 0LL;
  *a4 -= 40;
  v11 = *(_QWORD *)(a2 + 168);
  v12 = v11 + 112;
  if ( *(_QWORD *)(v7 + 296) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 296) + 136LL), 1u);
    v8 = 1;
    if ( a5 )
    {
      v13 = *(_QWORD *)(a5 + 80);
      if ( v13 && *(_DWORD *)(v13 + 36) )
      {
        v10 = *(_QWORD *)(v13 + 8);
        v15 = v10;
      }
    }
    else
    {
      TxfCheckForDefaultReader(a1, v6, &v15);
      v10 = v15;
      v9 = v15 != 0;
    }
    if ( v10 )
    {
      v12 = *(_QWORD *)(v10 + 104) + 16LL;
      if ( *(_QWORD *)(v10 + 112) )
        v6 = *(_QWORD *)(v10 + 112);
    }
  }
  NtfsFillBasicInfo(a3, v7, v6, v12);
  if ( v9 )
  {
    TxfDereferenceTxfVscb(v10);
  }
  else if ( v8 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 296) + 136LL));
  }
}
