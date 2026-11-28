/*
 * XREFs of NtfsAllocateCompressionBuffer @ 0x1C0004C34
 * Callers:
 *     NtfsPlanComplexIoRuns @ 0x1C00028AC (NtfsPlanComplexIoRuns.c)
 *     NtfsPrepareComplexBuffers @ 0x1C00042B4 (NtfsPrepareComplexBuffers.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003DB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0004D30 (NtfsCreateMdlAndBuffer.c)
 *     NtfsBuildZeroMdl @ 0x1C0026A48 (NtfsBuildZeroMdl.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAllocateCompressionBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, char a6)
{
  _DWORD *v6; // r14
  _DWORD *v7; // rdi
  __int64 v10; // rcx
  __int64 v11; // rsi
  bool v13; // zf
  _DWORD *v14; // rcx
  __int64 result; // rax
  __int64 v16; // rax

  v6 = a5;
  v7 = (_DWORD *)(a4 + 40);
  v10 = *(unsigned int *)(a4 + 40);
  v11 = a3;
  if ( *a5 > (unsigned int)v10 || a6 != (*(_QWORD *)(a4 + 32) == 0LL) )
  {
    if ( *(_QWORD *)(a4 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 40LL) = v10;
      NtfsDeleteMdlAndBuffer(*(_QWORD *)(a2 + 176), *(_QWORD *)(a3 + 8), *(void **)(a4 + 32));
      *(_QWORD *)(v11 + 8) = *(_QWORD *)(a4 + 48);
      *(_QWORD *)(v11 + 112) = *(_QWORD *)(a4 + 56);
      *(_QWORD *)(a4 + 48) = 0LL;
      *(_QWORD *)(a4 + 32) = 0LL;
    }
    v13 = a6 == 0;
    *v7 = *v6;
    if ( v13 )
    {
      LOWORD(a3) = 2 - ((*(_DWORD *)(a2 + 496) & 8) != 0);
      NtfsCreateMdlAndBuffer(a1, a2, a3, 516LL, v7, &a5, a4 + 32);
      v14 = a5;
    }
    else
    {
      v16 = NtfsBuildZeroMdl(v10, (unsigned int)*v6);
      v14 = (_DWORD *)v16;
      if ( !v16 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 789775LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 789775LL);
      }
      *v7 = *(_DWORD *)(v16 + 40);
    }
    *(_QWORD *)(a4 + 48) = *(_QWORD *)(v11 + 8);
    *(_QWORD *)(a4 + 56) = *(_QWORD *)(v11 + 112);
    *(_QWORD *)(v11 + 8) = v14;
    *(_QWORD *)(v11 + 112) = *(_QWORD *)(a4 + 32);
  }
  result = (unsigned int)*v7;
  *v6 = result;
  return result;
}
