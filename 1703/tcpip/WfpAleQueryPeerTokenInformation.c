/*
 * XREFs of WfpAleQueryPeerTokenInformation @ 0x1C014D25C
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0018670 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0044018 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0055BA0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0056B0C (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C005B490 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0080E58 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepQuerySecurity @ 0x1C00BD6BC (WfpAlepQuerySecurity.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C014D1E8 (WfpAleGetPrimarySidsFromPeerTokens.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAleQueryPeerTokenInformation(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int *v6; // rax
  __int64 v7; // r8
  _QWORD *v8; // rcx
  int v9; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v6 = *(unsigned int **)(a1 + 216);
  if ( *v6 )
  {
    v7 = *v6;
    v8 = (_QWORD *)(*((_QWORD *)v6 + 1) + 24LL);
    do
    {
      v9 = *((_DWORD *)v8 - 4);
      if ( v9 )
      {
        if ( v9 == 1 )
          *a3 = *v8;
      }
      else
      {
        *a2 = *v8;
      }
      v8 += 4;
      --v7;
    }
    while ( v7 );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
