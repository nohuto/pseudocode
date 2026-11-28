/*
 * XREFs of TxfCheckTargetForRename @ 0x1C00F4044
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfLookupIsoName @ 0x1C013D2F8 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C013D540 (TxfLookupNextIsoName.c)
 */

__int64 __fastcall TxfCheckTargetForRename(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rdi
  int v9; // eax
  __int64 i; // rax
  __int64 v11; // r8
  int v12; // r8d
  char v14; // [rsp+30h] [rbp-48h]
  __int16 v15; // [rsp+40h] [rbp-38h] BYREF
  char v16; // [rsp+42h] [rbp-36h]
  char v17; // [rsp+43h] [rbp-35h]
  __int64 v18; // [rsp+48h] [rbp-30h]
  __int64 v19; // [rsp+80h] [rbp+8h] BYREF
  __int64 v20; // [rsp+90h] [rbp+18h]
  __int64 v21; // [rsp+98h] [rbp+20h] BYREF

  v20 = a3;
  v5 = 0;
  v14 = 0;
  v21 = 0LL;
  v6 = *(_QWORD *)(a1 + 360);
  v7 = *(_QWORD *)(a3 + 512);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 64);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 136), 1u);
    v14 = 1;
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 0x200000) != 0 )
    {
      v5 = -1072103423;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_19;
      v12 = 2623429;
LABEL_15:
      NtfsStatusTraceAndDebugInternal(0LL, -1072103423, v12);
      goto LABEL_19;
    }
    if ( (v9 & 0x104) != 0 && v6 != *(_QWORD *)(v8 + 24) )
    {
      v5 = -1072103423;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_19;
      v12 = 2623445;
      goto LABEL_15;
    }
    v15 = 4;
    v16 = (unsigned __int64)*a2 >> 1;
    v17 = 0;
    v18 = *((_QWORD *)a2 + 1);
    for ( i = TxfLookupIsoName(v7, &v15, 0LL, &v21, &v19); i; i = TxfLookupNextIsoName(v7, &v15, v11, &v21, &v19) )
    {
      if ( !v6 || v6 != *(_QWORD *)(v19 + 24) )
      {
        v5 = -1072103423;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1072103423, 2623480);
        break;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
    v14 = 0;
  }
LABEL_19:
  if ( v14 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
  return v5;
}
