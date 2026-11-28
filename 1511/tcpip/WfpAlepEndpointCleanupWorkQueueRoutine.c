/*
 * XREFs of WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C00A6830
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0068020 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0076448 (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     SetEndpointLooseFiltering @ 0x1C007CC08 (SetEndpointLooseFiltering.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C00A68B0 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0145DE4 (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepEndpointCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rbx
  __int64 **v4; // rdi
  __int64 result; // rax
  __int64 *v6; // rax
  __int64 v7; // rcx
  _SLIST_ENTRY *v8; // rcx
  bool v9; // zf
  struct _LOCK_STATE_EX v10; // [rsp+30h] [rbp+8h] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = (__int64)(v2 - 72);
    if ( (*(_DWORD *)(v3 + 32) & 0x40) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v3 + 32), 0xFFFFFFBF);
    SetEndpointLooseFiltering(v3, 0);
    if ( (*(_DWORD *)(v3 + 36) & 0x40000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v3 + 36), 0xFFFBFFFF);
    while ( !(unsigned __int8)WfpAlepFreeRemoteEndpointsForEndpointContext(v3) )
      ;
    v4 = (__int64 **)(v3 + 544);
    while ( *v4 != (__int64 *)v4 )
    {
      WfpAcquireFastWriteLock(&gAleHashtableLock, &v10);
      if ( *v4 != (__int64 *)v4 )
      {
        v6 = *v4;
        v7 = **v4;
        if ( (__int64 **)(*v4)[1] != v4 || *(__int64 **)(v7 + 8) != v6 )
          __fastfail(3u);
        *v4 = (__int64 *)v7;
        *(_QWORD *)(v7 + 8) = v4;
        v8 = (_SLIST_ENTRY *)(v6 - 1);
        v9 = *((_BYTE *)v6 - 8) == 0;
        *((_BYTE *)v6 + 96) = 0;
        if ( v9 )
        {
          LOBYTE(v8->Next) = 1;
          WfpAlepReleasePeerInformation(v8);
        }
      }
      WfpReleaseFastWriteLock(&gAleHashtableLock, &v10);
    }
    result = WfpAleDecrementWaitRef(v3 + 104);
  }
  while ( a1 );
  return result;
}
