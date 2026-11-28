/*
 * XREFs of TxfBuildNameWalkUpFunction @ 0x1C0139A80
 * Callers:
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     TxfCreateTxfFcb @ 0x1C00DDE60 (TxfCreateTxfFcb.c)
 *     TxfSearchNoRenameList @ 0x1C0139D18 (TxfSearchNoRenameList.c)
 */

__int64 __fastcall TxfBuildNameWalkUpFunction(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _WORD *TxfFcb; // r14
  unsigned int v10; // ebx
  unsigned __int16 v11; // si
  bool v12; // r15
  int v13; // ecx
  __int64 v15; // [rsp+38h] [rbp-40h]
  _QWORD *PoolWithTag; // [rsp+A0h] [rbp+28h]

  TxfFcb = *(_WORD **)(a2 + 296);
  v15 = a5[5];
  v10 = 0;
  if ( TxfFcb
    && *((_QWORD *)TxfFcb + 3) != a5[5]
    && ((*((_DWORD *)TxfFcb + 1) & 4) != 0 || *(_WORD *)(a2 + 172) != *(_WORD *)(a2 + 174)) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1072103370, 2627066);
    NtfsRaiseStatusInternal(a1, -1072103370, 0, 0, 2627066LL);
  }
  if ( (*(_DWORD *)(a2 + 4) & 8) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a2, 0LL, 0LL);
  if ( !TxfFcb )
  {
    TxfFcb = TxfCreateTxfFcb(
               *(_QWORD *)(a2 + 88),
               *(volatile signed __int32 **)(a2 + 280),
               (_QWORD *)(a2 + 8),
               *(_WORD *)(a2 + 4) & 0x400,
               0,
               0);
    *(_QWORD *)(a2 + 296) = TxfFcb;
  }
  v11 = 0;
  if ( a4 )
    v11 = 2 * *(unsigned __int8 *)(a4 + 64);
  if ( a5[3] != a2 && (*(_DWORD *)(a2 + 4) & 0x40000) != 0 )
    v11 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v11 + 32LL, 0x62667854u);
  v12 = 1;
  if ( !NtfsAcquireExclusiveFcb(a1, a2, 0LL, 3) )
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 1);
  memset(PoolWithTag, 0, 0x20uLL);
  PoolWithTag[1] = a3;
  PoolWithTag[2] = a2;
  *PoolWithTag = a5[4];
  a5[4] = PoolWithTag;
  if ( v11 )
  {
    memmove((char *)PoolWithTag + 26, (const void *)(a4 + 66), v11);
    *((_WORD *)PoolWithTag + 12) = v11;
  }
  v13 = *(_DWORD *)(a2 + 8);
  if ( v13 != 5 && *(_DWORD *)(*(_QWORD *)(a2 + 280) + 88LL) != v13 && *((_QWORD *)TxfFcb + 3) != v15 )
  {
    if ( (*((_DWORD *)TxfFcb + 1) & 4) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1072103370, 2627221);
      NtfsRaiseStatusInternal(a1, -1072103370, 0, 0, 2627221LL);
    }
    v12 = (unsigned __int8)TxfSearchNoRenameList(v15) != 0;
  }
  if ( (v12 & (unsigned __int8)-((*(_DWORD *)(a2 + 160) & 0x10000000) != 0)) != 0 )
  {
    a5[1] = a3;
    a5[2] = a2;
    v10 = -2147483642;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -2147483642, 2627374);
  }
  else if ( (*(_DWORD *)(a2 + 4) & 0x100000) == 0 )
  {
    a5[6] = NtfsLargeMax;
  }
  return v10;
}
