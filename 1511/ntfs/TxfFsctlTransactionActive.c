/*
 * XREFs of TxfFsctlTransactionActive @ 0x1C0143BD8
 * Callers:
 *     TxfFsctl @ 0x1C0141A24 (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     TxfReadRmRootFlags @ 0x1C0129A50 (TxfReadRmRootFlags.c)
 */

__int64 __fastcall TxfFsctlTransactionActive(__int64 a1, __int64 a2, unsigned int a3, bool *a4, _DWORD *a5)
{
  __int64 v8; // rbx
  NTSTATUS v9; // edx
  int v10; // r8d
  int v12; // r8d
  char v13; // [rsp+20h] [rbp-28h]
  bool v14; // [rsp+21h] [rbp-27h]
  unsigned int v15; // [rsp+24h] [rbp-24h] BYREF
  __int64 v16; // [rsp+28h] [rbp-20h]

  v14 = 0;
  v8 = *(_QWORD *)(a2 + 88);
  v16 = v8;
  v13 = 0;
  v15 = 0;
  if ( !a4 || !a3 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v12 = 2693034;
      goto LABEL_23;
    }
    return 3221225485LL;
  }
  if ( a2 != *(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v12 = 2693043;
LABEL_23:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v12);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
  {
    memset(a4, 0, a3);
    NtfsAcquireExclusiveVcb(a1, v8, 1);
    if ( *(_BYTE *)(v8 + 786) < 3u )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_13;
      v9 = -1073741156;
      v10 = 2693075;
    }
    else
    {
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v13 = 1;
        TxfReadRmRootFlags(a1, a2, &v15);
        v14 = (v15 & 0x100000) != 0;
LABEL_13:
        if ( v13 )
          NtfsReleaseFcb(a1, a2);
        ExReleaseResourceLite((PERESOURCE)(v8 + 2176));
        *a4 = v14;
        *a5 = 1;
        return 0LL;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_13;
      v9 = -1073741202;
      v10 = 2693087;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    goto LABEL_13;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1072103353, 2693051);
  return 3222863943LL;
}
