/*
 * XREFs of WfpAleDeletePendedRemoteEndpoint @ 0x1C01456BC
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C013FC08 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0140C20 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C00A69B4 (WfpAlepDeleteEntryFromTable.c)
 */

void __fastcall WfpAleDeletePendedRemoteEndpoint(__int64 a1)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 v3; // [rsp+38h] [rbp+10h]

  WfpAcquireFastWriteLock(&remoteEndpointTableLock, &v2);
  if ( (*(_DWORD *)(a1 + 32) & 0x20000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
    v3 = a1 + 104;
    if ( (*(_DWORD *)(a1 + 104) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 560) = a1 + 552;
      *(_QWORD *)(a1 + 552) = a1 + 552;
      WfpAlepDeleteEntryFromTable((_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
    }
  }
  WfpReleaseFastWriteLock(&remoteEndpointTableLock, &v2);
}
