/*
 * XREFs of InitializeNewTable @ 0x1C000E5DC
 * Callers:
 *     NtfsExtendRestartTable @ 0x1C00284E4 (NtfsExtendRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C00FCF70 (NtfsInitializeRestartTable.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C012FF2C (InitializeRestartState.c)
 * Callees:
 *     NtfsLinkRestartTable @ 0x1C000E6A4 (NtfsLinkRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

__int64 __fastcall InitializeNewTable(unsigned int a1, unsigned int a2, unsigned __int16 a3, __int64 a4)
{
  __int16 v4; // bp
  unsigned __int64 v5; // r10
  __int16 v7; // r14
  unsigned int v9; // ebx
  _WORD *PoolWithTag; // rax
  _WORD *v11; // rdi

  v4 = a2;
  v5 = a2 * (unsigned __int64)a1;
  v7 = a1;
  if ( v5 > 0xFFFFFFFF )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 1448364LL);
    ExRaiseStatus(-1073741437);
  }
  if ( (int)v5 + 24 < (unsigned int)v5 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 1448368LL);
    ExRaiseStatus(-1073741437);
  }
  v9 = v5 + 24;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v5 + 24), 0x4C46744Eu);
  *(_QWORD *)(a4 + 208) = PoolWithTag;
  v11 = PoolWithTag;
  memset(PoolWithTag, 0, v9);
  *v11 = v7;
  v11[1] = v4;
  *((_DWORD *)v11 + 3) = -1;
  v11[3] = a3;
  return NtfsLinkRestartTable(a3, v11);
}
