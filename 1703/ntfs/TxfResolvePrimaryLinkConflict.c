/*
 * XREFs of TxfResolvePrimaryLinkConflict @ 0x1C0203104
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED63C (NtfsRemoveLinkViaFlags.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014B7F0 (TxfCreateAndAcquireFcb.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0198B60 (NtfsUpdateFileNameFlags.c)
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
  __int64 v9; // rdi
  __int64 v10; // r8
  _BYTE v11[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h]

  Scb = (PSLIST_ENTRY)a4;
  v8 = 0;
  v11[0] = 0;
  v12 = 0LL;
  v9 = *(_QWORD *)(a4 + 168);
  if ( *(_DWORD *)a5 == *(_DWORD *)(v9 + 8) )
  {
    v12 = *(_QWORD *)(a4 + 168);
  }
  else
  {
    v9 = TxfCreateAndAcquireFcb(a1, a2, *(_QWORD *)a5, 1, 0, v11);
    v12 = v9;
    Scb = NtfsCreateScb(a1, v9, 160, (const void **)&NtfsFileNameIndex, 1, 0LL, 0LL);
    v8 = v11[0];
  }
  if ( (*(_BYTE *)(a5 + 65) & 2) == 0 )
    NtfsRemoveLinkViaFlags(a1, a3, (__int64)Scb, 2, 0LL, 0LL);
  NtfsUpdateFileNameFlags(a1, a3, (__int64)Scb, 0, a5, 0);
  if ( v8 )
    NtfsReleaseFcb(a1, v9, v10);
}
