/*
 * XREFs of TxfInitializeStreamIsoInfo @ 0x1C01F7C68
 * Callers:
 *     NtfsQueryStreamsInfo @ 0x1C013B9DC (NtfsQueryStreamsInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCurrentCommittedVersion @ 0x1C004B9D4 (TxfCurrentCommittedVersion.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C01F80C4 (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfPositionStreamIsoInformation @ 0x1C01F9210 (TxfPositionStreamIsoInformation.c)
 */

__int64 __fastcall TxfInitializeStreamIsoInfo(__int64 a1, int a2, __int64 *a3)
{
  int v4; // r15d
  unsigned int v6; // esi
  __int64 i; // rbx
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // r13
  int v11; // eax
  _OWORD *v12; // r15
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v18; // [rsp+30h] [rbp-48h] BYREF
  int v19; // [rsp+34h] [rbp-44h] BYREF
  __int64 v20; // [rsp+38h] [rbp-40h]
  unsigned int v22; // [rsp+98h] [rbp+20h] BYREF

  v4 = a2;
  v6 = 0;
  v18 = 0;
  v19 = 10;
  v22 = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 304) + 136LL), 1u);
  for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 304) + 32LL); i; i = *(_QWORD *)(i + 72) )
  {
    if ( *(_DWORD *)(i + 4) != 128 )
      continue;
    v8 = *(_DWORD *)(i + 24);
    if ( (v8 & 1) != 0 )
    {
      v9 = i;
      v20 = i;
    }
    else
    {
      v9 = 0LL;
      v20 = 0LL;
      if ( (v8 & 4) == 0 )
      {
        if ( (v8 & 0x20) == 0 )
          continue;
        v10 = TxfCurrentCommittedVersion(i, 1, 0);
        v11 = *(_DWORD *)(i + 24);
        if ( (v11 & 0x10) != 0 )
        {
          if ( (v11 & 2) == 0 )
            v9 = i;
          v20 = v9;
          v12 = (_OWORD *)(v10 + 136);
          if ( v10 == -136 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 2655094LL);
            ExRaiseStatus(-1073741772);
          }
        }
        else
        {
          v12 = (_OWORD *)(i + 8);
        }
        if ( !(unsigned int)TxfPositionStreamIsoInformation(a1, *a3, (_DWORD)v12, v6, (__int64)&v22) )
        {
          TxfMakeSpaceInStreamIsoInfo(a2, (_DWORD)a3, v22, (unsigned int)&v18, (__int64)&v19);
          v6 = v18;
        }
        v13 = 5LL * v22;
        v14 = *a3;
        *(_OWORD *)(v14 + 8 * v13) = *v12;
        *(_DWORD *)(v14 + 8 * v13 + 16) = 128;
        *(_DWORD *)(v14 + 8 * v13 + 20) = 1;
        *(_QWORD *)(v14 + 8 * v13 + 24) = *(_QWORD *)(*(_QWORD *)(v10 + 264) + 8LL);
        *(_QWORD *)(v14 + 8 * v13 + 32) = **(_QWORD **)(v10 + 264);
        v4 = a2;
      }
    }
    if ( v9 && !(unsigned int)TxfPositionStreamIsoInformation(a1, *a3, (int)i + 8, v6, (__int64)&v22) )
    {
      TxfMakeSpaceInStreamIsoInfo(v4, (_DWORD)a3, v22, (unsigned int)&v18, (__int64)&v19);
      v15 = 5LL * v22;
      v16 = *a3;
      *(_OWORD *)(v16 + 8 * v15) = *(_OWORD *)(i + 8);
      *(_DWORD *)(v16 + 8 * v15 + 16) = 128;
      *(_DWORD *)(v16 + 8 * v15 + 20) = 0;
      v6 = v18;
    }
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 304) + 136LL));
  return v6;
}
