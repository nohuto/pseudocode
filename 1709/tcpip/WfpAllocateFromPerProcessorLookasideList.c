/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C0012DBC (WfpAlepSetPeerTarget.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C0012FBC (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00349D8 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C0035D98 (WfpAlepAuthorizeSend.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0037F40 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepEndpointCleanup @ 0x1C003B220 (WfpAlepEndpointCleanup.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0043100 (TlShimOptionalReauthorizeConnection.c)
 *     AleEdgeIFsCacheAction @ 0x1C0068344 (AleEdgeIFsCacheAction.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007743C (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0077AC0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0078BDC (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0079DE0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008F044 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0097F5C (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00AB05C (WfpAleDereferenceSecureSocketPolicy.c)
 *     InetStartInspectionModule @ 0x1C00B1228 (InetStartInspectionModule.c)
 *     WfpAleInsertProcessInformation @ 0x1C00B2924 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00B2A80 (WfpAleInsertCredentialInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00B3140 (WfpAleCaptureKnownProcessFileName.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0142728 (WfpAddRemovePerProcessorContexts.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C01437F8 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAleCreatePeerInformation @ 0x1C014FCA8 (WfpAleCreatePeerInformation.c)
 *     WfpAleSecureSocketAdd @ 0x1C014FF98 (WfpAleSecureSocketAdd.c)
 *     WfpAlePendOperation @ 0x1C0152E60 (WfpAlePendOperation.c)
 *     WfpAleInsertPeerInformation @ 0x1C0158AD4 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C02175E4 (WfpAleAcquireFqbnFromToken.c)
 *     IPSecCreateInboundPacketContext @ 0x1C0234D98 (IPSecCreateInboundPacketContext.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0234E30 (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAllocateFromPerProcessorLookasideList(__int64 a1, PSLIST_ENTRY *a2)
{
  unsigned int v3; // r9d
  unsigned int v4; // eax
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rbx
  PSLIST_ENTRY v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx

  v3 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v4 = *(_DWORD *)a1 - 1;
  if ( v3 < *(_DWORD *)a1 )
    v4 = v3;
  v5 = v4;
  v6 = *(_QWORD *)(a1 + 32);
  v7 = *(_QWORD *)(v6 + 8 * v5);
  if ( !*(_BYTE *)(v7 + 112) )
    PplpLazyInitializeLookasideList(a1, *(_QWORD *)(v6 + 8 * v5));
  ++*(_DWORD *)(v7 + 20);
  v8 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v7);
  if ( !v8 )
  {
    ++*(_DWORD *)(v7 + 24);
    v8 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v7 + 48))(
                         *(unsigned int *)(v7 + 36),
                         *(unsigned int *)(v7 + 44),
                         *(unsigned int *)(v7 + 40),
                         v7);
  }
  *a2 = v8;
  if ( v8 )
    v10 = 0LL;
  else
    v10 = WfpReportSysErrorAsNtStatus(v9, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v10 )
    WfpReportError(v10, "WfpAllocateFromPerProcessorLookasideList");
  return v10;
}
