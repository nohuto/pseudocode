/*
 * XREFs of TxfResolvePrimaryLinkConflict @ 0x1C01E244C
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C01D71F4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00F5CC8 (NtfsRemoveLinkViaFlags.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0132594 (TxfCreateAndAcquireFcb.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0184E3C (NtfsUpdateFileNameFlags.c)
 */

void __fastcall TxfResolvePrimaryLinkConflict(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  PSLIST_ENTRY Scb; // r14
  char v8; // r15
  _DWORD *v9; // rdi
  _BYTE v10[8]; // [rsp+40h] [rbp-28h] BYREF
  _DWORD *v11; // [rsp+48h] [rbp-20h]

  Scb = (PSLIST_ENTRY)a4;
  v8 = 0;
  v10[0] = 0;
  v11 = 0LL;
  v9 = *(_DWORD **)(a4 + 168);
  if ( *(_DWORD *)a5 == v9[2] )
  {
    v11 = *(_DWORD **)(a4 + 168);
  }
  else
  {
    v9 = TxfCreateAndAcquireFcb(a1, a2, *(_QWORD *)a5, 1, v10);
    v11 = v9;
    Scb = NtfsCreateScb(a1, (__int64)v9, 160, (const void **)&NtfsFileNameIndex, 1, 0LL, 0LL);
    v8 = v10[0];
  }
  if ( (*(_BYTE *)(a5 + 65) & 2) == 0 )
    NtfsRemoveLinkViaFlags(a1, a3, (__int64)Scb, 2, 0LL, 0LL);
  NtfsUpdateFileNameFlags(a1, a3, (__int64)Scb, 0, a5, 0);
  if ( v8 )
    NtfsReleaseFcb(a1, (__int64)v9);
}
