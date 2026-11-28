/*
 * XREFs of NtfsAddOpenAttributeForScb @ 0x1C00FF188
 * Callers:
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     InitializeRestartState @ 0x1C011729C (InitializeRestartState.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001B1A0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001E66C (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0024148 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsQueryLastLsn @ 0x1C00ABB64 (LfsQueryLastLsn.c)
 */

__int64 __fastcall NtfsAddOpenAttributeForScb(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *PoolWithTag; // r14
  unsigned __int64 v7; // rdi
  unsigned __int16 *v8; // rdx
  __int64 v9; // rsi
  __int64 RestartTableIndex; // r15
  __int64 v11; // rbx
  _QWORD *v12; // rax
  unsigned __int16 *v13; // rax
  __int64 v14; // rdx

  if ( *(_DWORD *)(a2 + 4836) < 2u
    && **(unsigned __int16 **)(*(_QWORD *)(a2 + 4864) + 208LL)
     * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4864) + 208LL) + 4LL)
     + 24 > 0xF000
    || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4864) + 208LL) + 4LL) > 0xFF00u )
  {
    *(_DWORD *)(a1 + 352) = 2;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741432, 1449621);
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1449621LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x4C46744Eu);
  if ( a3 == *(_QWORD *)(a2 + 48) )
  {
    v7 = (-(__int64)((*(_BYTE *)(*(_QWORD *)(a2 + 1048) + 6LL) & 1) != 0) & 0xFFFFFFFFFFFFFFE9uLL) + 24;
    NtfsAllocateRestartTableFromIndex(a2 + 840, (*(_BYTE *)(*(_QWORD *)(a2 + 1048) + 6LL) & 1) != 0 ? 1 : 24);
  }
  else
  {
    LODWORD(v7) = NtfsAllocateRestartTableIndex(a2 + 840);
  }
  v8 = *(unsigned __int16 **)(a2 + 1048);
  if ( (v8[3] & 1) != 0 )
    v9 = (__int64)v8 + ((_DWORD)v7 - 1) * (unsigned int)*v8 + 24;
  else
    v9 = (__int64)v8 + (unsigned int)v7;
  if ( *(_DWORD *)(a3 + 240) == 160 )
    *(_DWORD *)(v9 + 4) = *(_DWORD *)(a3 + 672);
  else
    *(_DWORD *)(v9 + 4) = 0;
  *(_DWORD *)(v9 + 8) = *(_DWORD *)(a3 + 240);
  *(_QWORD *)(v9 + 16) = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
  *(_QWORD *)(v9 + 24) = LfsQueryLastLsn(*(_QWORD *)(a2 + 216));
  PoolWithTag[3] = a3;
  *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(a3 + 248);
  *((_BYTE *)PoolWithTag + 20) = 0;
  *(_DWORD *)(*(_QWORD *)(a3 + 272) + 8LL) = v7;
  if ( *(_DWORD *)(a2 + 4836) )
  {
    LODWORD(RestartTableIndex) = v7;
  }
  else
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4864), 1u);
    RestartTableIndex = (unsigned int)NtfsAllocateRestartTableIndex(*(_QWORD *)(a2 + 4864));
    v13 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4864) + 208LL);
    if ( (v13[3] & 1) != 0 )
      v14 = (__int64)v13 + ((_DWORD)RestartTableIndex - 1) * (unsigned int)*v13 + 24;
    else
      v14 = (__int64)v13 + RestartTableIndex;
    *(_DWORD *)(v14 + 4) = v7;
    *(_QWORD *)(v14 + 8) = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_DWORD *)(v14 + 28) = *(_DWORD *)(a3 + 240);
    *(_DWORD *)(v14 + 40) = *(_DWORD *)(v9 + 4);
    *(_QWORD *)(v14 + 16) = *(_QWORD *)(v9 + 24);
    *(_DWORD *)(*(_QWORD *)(a3 + 272) + 8LL) = RestartTableIndex;
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4864));
  }
  *((_DWORD *)PoolWithTag + 4) = RestartTableIndex;
  *(_DWORD *)(*(_QWORD *)(a3 + 272) + 4LL) = v7;
  *(_QWORD *)(v9 + 32) = PoolWithTag;
  v11 = a2 + 4872;
  v12 = *(_QWORD **)(v11 + 8);
  *PoolWithTag = v11;
  PoolWithTag[1] = v12;
  if ( *v12 != v11 )
    __fastfail(3u);
  *v12 = PoolWithTag;
  *(_QWORD *)(v11 + 8) = PoolWithTag;
  return v9;
}
