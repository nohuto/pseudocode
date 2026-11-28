/*
 * XREFs of NtfsAllocateCompressionBuffer @ 0x1C0004200
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C000387C (NtfsPrepareComplexBuffers.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0010720 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x1C001F054 (NtfsPlanComplexIoRuns.c)
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x1C000338C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00042F4 (NtfsCreateMdlAndBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsBuildZeroMdl @ 0x1C0020BA4 (NtfsBuildZeroMdl.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAllocateCompressionBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, char a6)
{
  _DWORD *v6; // r14
  _DWORD *v7; // rdi
  __int64 v10; // rcx
  bool v13; // zf
  _DWORD *v14; // rcx
  __int64 result; // rax
  __int64 v16; // rax

  v6 = a5;
  v7 = (_DWORD *)(a4 + 40);
  v10 = *(unsigned int *)(a4 + 40);
  if ( *a5 > (unsigned int)v10 || a6 != (*(_QWORD *)(a4 + 32) == 0LL) )
  {
    if ( *(_QWORD *)(a4 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 40LL) = v10;
      NtfsDeleteMdlAndBuffer(*(_QWORD *)(a2 + 176), *(_QWORD *)(a3 + 8), *(void **)(a4 + 32));
      *(_QWORD *)(a3 + 8) = *(_QWORD *)(a4 + 48);
      *(_QWORD *)(a3 + 112) = *(_QWORD *)(a4 + 56);
      *(_QWORD *)(a4 + 48) = 0LL;
      *(_QWORD *)(a4 + 32) = 0LL;
    }
    v13 = a6 == 0;
    *v7 = *v6;
    if ( v13 )
    {
      NtfsCreateMdlAndBuffer(a1, a2, 2 - (unsigned int)((*(_BYTE *)(a2 + 496) & 8) != 0), 516LL, v7, &a5, a4 + 32);
      v14 = a5;
    }
    else
    {
      v16 = NtfsBuildZeroMdl(v10, (unsigned int)*v6);
      v14 = (_DWORD *)v16;
      if ( !v16 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 789733LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 789733LL);
        __debugbreak();
      }
      *v7 = *(_DWORD *)(v16 + 40);
    }
    *(_QWORD *)(a4 + 48) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a4 + 56) = *(_QWORD *)(a3 + 112);
    *(_QWORD *)(a3 + 8) = v14;
    *(_QWORD *)(a3 + 112) = *(_QWORD *)(a4 + 32);
  }
  result = (unsigned int)*v7;
  *v6 = result;
  return result;
}
