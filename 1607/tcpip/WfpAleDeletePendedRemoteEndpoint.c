/*
 * XREFs of WfpAleDeletePendedRemoteEndpoint @ 0x1C014F2A0
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C0149108 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C014A200 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpAlepDeleteEntryFromTable @ 0x1C0082A90 (WfpAlepDeleteEntryFromTable.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C014F328 (WfpAleGetAndWriteLockPartition.c)
 */

void __fastcall WfpAleDeletePendedRemoteEndpoint(__int64 a1)
{
  __int64 v2; // rdi
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h]

  v2 = (unsigned int)WfpAleGetAndWriteLockPartition(*(_QWORD *)(a1 + 544), &v3);
  if ( (*(_DWORD *)(a1 + 32) & 0x20000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
    v4 = a1 + 104;
    if ( (*(_DWORD *)(a1 + 104) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 560) = a1 + 552;
      *(_QWORD *)(a1 + 552) = a1 + 552;
      WfpAlepDeleteEntryFromTable(a1);
    }
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 8 * v2 + v2 + 2, &v3);
}
