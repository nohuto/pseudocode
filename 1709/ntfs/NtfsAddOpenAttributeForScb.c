/*
 * XREFs of NtfsAddOpenAttributeForScb @ 0x1C014017C
 * Callers:
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     InitializeRestartState @ 0x1C012FF2C (InitializeRestartState.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C00155A4 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024C88 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0026140 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsQueryLastLsn @ 0x1C0103ED0 (LfsQueryLastLsn.c)
 */

__int64 __fastcall NtfsAddOpenAttributeForScb(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *PoolWithTag; // r14
  unsigned int RestartTableIndex; // edi
  unsigned __int16 *v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // r15
  __int64 v11; // rbx
  _QWORD *v12; // rax
  unsigned __int16 *v13; // rax
  __int64 v14; // rdx

  if ( *(_DWORD *)(a2 + 4892) < 2u
    && **(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL)
     * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 4LL)
     + 24 > 0xF000
    || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 4LL) > 0xFF00u )
  {
    *(_DWORD *)(a1 + 352) = 2;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1449999LL);
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1449999LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x4C46744Eu);
  if ( a3 == *(_QWORD *)(a2 + 48) )
  {
    RestartTableIndex = (*(_BYTE *)(*(_QWORD *)(a2 + 1104) + 6LL) & 1) != 0 ? 1 : 24;
    NtfsAllocateRestartTableFromIndex(a2 + 896, RestartTableIndex);
  }
  else
  {
    RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 896);
  }
  v8 = *(unsigned __int16 **)(a2 + 1104);
  if ( (v8[3] & 1) != 0 )
    v9 = (__int64)v8 + (RestartTableIndex - 1) * *v8 + 24;
  else
    v9 = (__int64)v8 + RestartTableIndex;
  if ( *(_DWORD *)(a3 + 240) == 160 )
    *(_DWORD *)(v9 + 4) = *(_DWORD *)(a3 + 680);
  else
    *(_DWORD *)(v9 + 4) = 0;
  *(_DWORD *)(v9 + 8) = *(_DWORD *)(a3 + 240);
  *(_QWORD *)(v9 + 16) = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
  *(_QWORD *)(v9 + 24) = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
  PoolWithTag[3] = a3;
  *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(a3 + 248);
  *((_BYTE *)PoolWithTag + 20) = 0;
  *(_DWORD *)(*(_QWORD *)(a3 + 272) + 8LL) = RestartTableIndex;
  if ( *(_DWORD *)(a2 + 4892) )
  {
    LODWORD(v10) = RestartTableIndex;
  }
  else
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
    v10 = (unsigned int)NtfsAllocateRestartTableIndex(*(_QWORD *)(a2 + 4920));
    v13 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
    if ( (v13[3] & 1) != 0 )
      v14 = (__int64)v13 + ((_DWORD)v10 - 1) * (unsigned int)*v13 + 24;
    else
      v14 = (__int64)v13 + v10;
    *(_DWORD *)(v14 + 4) = RestartTableIndex;
    *(_QWORD *)(v14 + 8) = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_DWORD *)(v14 + 28) = *(_DWORD *)(a3 + 240);
    *(_DWORD *)(v14 + 40) = *(_DWORD *)(v9 + 4);
    *(_QWORD *)(v14 + 16) = *(_QWORD *)(v9 + 24);
    *(_DWORD *)(*(_QWORD *)(a3 + 272) + 8LL) = v10;
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
  }
  *((_DWORD *)PoolWithTag + 4) = v10;
  *(_DWORD *)(*(_QWORD *)(a3 + 272) + 4LL) = RestartTableIndex;
  *(_QWORD *)(v9 + 32) = PoolWithTag;
  v11 = a2 + 4928;
  v12 = *(_QWORD **)(v11 + 8);
  if ( *v12 != v11 )
    __fastfail(3u);
  *PoolWithTag = v11;
  PoolWithTag[1] = v12;
  *v12 = PoolWithTag;
  *(_QWORD *)(v11 + 8) = PoolWithTag;
  return v9;
}
