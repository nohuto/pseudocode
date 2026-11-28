/*
 * XREFs of InitializeNewTable @ 0x1C0013584
 * Callers:
 *     NtfsExtendRestartTable @ 0x1C0019CD4 (NtfsExtendRestartTable.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C00E86E8 (NtfsInitializeRestartTable.c)
 *     InitializeRestartState @ 0x1C012CAD4 (InitializeRestartState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

__int64 __fastcall InitializeNewTable(unsigned int a1, unsigned int a2, unsigned __int16 a3, __int64 a4)
{
  __int16 v4; // si
  unsigned __int64 v6; // r10
  __int16 v8; // bp
  unsigned int v9; // ebx
  _WORD *PoolWithTag; // rax
  _WORD *v11; // rdi

  v4 = a2;
  v6 = a2 * (unsigned __int64)a1;
  v8 = a1;
  if ( v6 > 0xFFFFFFFF )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 1448366LL);
    ExRaiseStatus(-1073741437);
  }
  if ( (int)v6 + 24 < (unsigned int)v6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 1448370LL);
    ExRaiseStatus(-1073741437);
  }
  v9 = v6 + 24;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v6 + 24), 0x4C46744Eu);
  *(_QWORD *)(a4 + 208) = PoolWithTag;
  v11 = PoolWithTag;
  memset(PoolWithTag, 0, v9);
  *v11 = v8;
  v11[1] = v4;
  *((_DWORD *)v11 + 3) = -1;
  v11[3] = a3;
  return NtfsLinkRestartTable(a3, v11);
}
