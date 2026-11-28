/*
 * XREFs of USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000E8B4
 * Callers:
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C0007CA0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C0010C70 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_IsrDpc @ 0x1C001C190 (USBPORT_IsrDpc.c)
 *     USBPORTSVC_InvalidateRootHub @ 0x1C001FBA0 (USBPORTSVC_InvalidateRootHub.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C0039100 (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x1C003921C (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORTRTPM_CompleteHubWWIrp @ 0x1C003FED8 (USBPORTRTPM_CompleteHubWWIrp.c)
 * Callees:
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x1C0004CD8 (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_GetRootHubPdoExt @ 0x1C000BBB0 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C000CB30 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C000E0B0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00164CC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C00386C0 (USBPORT_CompleteHubPdoWaitWake.c)
 */

void __fastcall USBPORT_Ev_Rh_IntrEp_Invalidate(__int64 a1)
{
  ULONG_PTR v1; // r14
  __int64 v3; // rdx
  __int64 v4; // rcx
  KIRQL v5; // r12
  _DWORD *RootHubPdoExt; // rax
  _DWORD *v7; // rsi
  ULONG_PTR v8; // rcx
  __int64 v9; // rbp
  void *v10; // rbx
  PVOID SystemArgument1; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_DWORD *)v4 = 1447651442;
  }
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1056));
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  v7 = RootHubPdoExt;
  if ( RootHubPdoExt )
  {
    v8 = *((_QWORD *)RootHubPdoExt + 129);
    if ( v8 )
    {
      v9 = USBPORT_EndpointFromHandle(v8);
      USBPORT_AssertSig(v9);
      if ( *(_DWORD *)(v9 + 504) == 2 )
      {
        v10 = (void *)USBPORT_Core_AllocIoRequest(a1, 0LL, 1885620306);
        if ( v10 )
        {
          if ( (int)USBPORT_ReferenceEndpoint(a1, v9, &SystemArgument1, (int)v7, 1752322117) >= 0
            && KeInsertQueueDpc((PRKDPC)(v1 + 4792), SystemArgument1, v10) )
          {
            *(_DWORD *)(v9 + 504) = 3;
          }
          else
          {
            USBPORT_Core_UnlinkAndFreeIoRequest((__int64)v10, (__int64)v10);
          }
        }
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1056), v5);
  if ( v7 )
  {
    if ( *((_BYTE *)v7 + 1116) )
      USBPORT_CompleteHubPdoWaitWake(a1, 0LL);
  }
}
