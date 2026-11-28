/*
 * XREFs of TxfFsctlTransactionActive @ 0x1C01EE0B4
 * Callers:
 *     TxfFsctl @ 0x1C0156920 (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     TxfReadRmRootFlags @ 0x1C0146080 (TxfReadRmRootFlags.c)
 */

__int64 __fastcall TxfFsctlTransactionActive(__int64 a1, __int64 a2, unsigned int a3, bool *a4, _DWORD *a5)
{
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v11; // r8
  unsigned __int32 v12; // edx
  __int64 v13; // r8
  char v14; // [rsp+20h] [rbp-28h]
  bool v15; // [rsp+21h] [rbp-27h]
  unsigned int v16; // [rsp+24h] [rbp-24h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h]

  v15 = 0;
  v8 = *(_QWORD *)(a2 + 88);
  v17 = v8;
  v14 = 0;
  v16 = 0;
  if ( !a4 || !a3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2693042LL;
      goto LABEL_23;
    }
    return 3221225485LL;
  }
  if ( a2 != *(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2693051LL;
LABEL_23:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v9);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190047, 2693059LL);
    return 3222863943LL;
  }
  memset(a4, 0, a3);
  NtfsAcquireExclusiveVcb(a1, v8, 1);
  if ( *(_BYTE *)(v8 + 842) >= 3u )
  {
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
      v14 = 1;
      TxfReadRmRootFlags(a1, a2, &v16);
      v15 = (v16 & 0x100000) != 0;
      goto LABEL_18;
    }
    if ( NtfsStatusDebugFlags )
    {
      v12 = -1073741202;
      v13 = 2693095LL;
      goto LABEL_13;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v12 = -1073741156;
    v13 = 2693083LL;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
  }
LABEL_18:
  if ( v14 )
    NtfsReleaseFcb(a1, a2, v11);
  ExReleaseResourceLite((PERESOURCE)(v8 + 2232));
  *a4 = v15;
  *a5 = 1;
  return 0LL;
}
