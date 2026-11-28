/*
 * XREFs of TxfFsctlTransactionActive @ 0x1C00A6C40
 * Callers:
 *     TxfFsctl @ 0x1C0150C94 (TxfFsctl.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfReadRmRootFlags @ 0x1C0122F5C (TxfReadRmRootFlags.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall TxfFsctlTransactionActive(__int64 a1, __int64 a2, unsigned int a3, bool *a4, _DWORD *a5)
{
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v13; // r8
  char v14; // [rsp+20h] [rbp-28h]
  bool v15; // [rsp+21h] [rbp-27h]
  int v16; // [rsp+24h] [rbp-24h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h]

  v15 = 0;
  v8 = *(_QWORD *)(a2 + 88);
  v17 = v8;
  v14 = 0;
  v16 = 0;
  if ( !a4 || !a3 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v13 = 2693041LL;
      goto LABEL_23;
    }
    return 3221225485LL;
  }
  if ( a2 != *(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v13 = 2693050LL;
LABEL_23:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v13);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
  {
    memset(a4, 0, a3);
    LOBYTE(v9) = 1;
    NtfsAcquireExclusiveVcb(a1, v8, v9);
    if ( *(_BYTE *)(v8 + 842) < 3u )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_13;
      v10 = 3221226140LL;
      v11 = 2693082LL;
    }
    else
    {
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v14 = 1;
        TxfReadRmRootFlags(a1, a2, &v16);
        v15 = (v16 & 0x100000) != 0;
LABEL_13:
        if ( v14 )
          NtfsReleaseFcb(a1, a2);
        ExReleaseResourceLite((PERESOURCE)(v8 + 2232));
        *a4 = v15;
        *a5 = 1;
        return 0LL;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_13;
      v10 = 3221226094LL;
      v11 = 2693094LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    goto LABEL_13;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863943LL, 2693058LL);
  return 3222863943LL;
}
