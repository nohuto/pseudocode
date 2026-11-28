/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058
 * Callers:
 *     AleEdgeIFsCacheAction @ 0x1C0019168 (AleEdgeIFsCacheAction.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C002E640 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C003195C (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0032770 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0061938 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepEndpointCleanup @ 0x1C0066D80 (WfpAlepEndpointCleanup.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0068134 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0073FC4 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepSetPeerTarget @ 0x1C0075CC4 (WfpAlepSetPeerTarget.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C0075FF4 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0077E64 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007C160 (WfpAlepAuthorizeOrClassifyListen.c)
 *     InetStartInspectionModule @ 0x1C007EC98 (InetStartInspectionModule.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00807C0 (WfpAleCaptureKnownProcessFileName.c)
 *     WfpAleInsertProcessInformation @ 0x1C00809C0 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C0083024 (WfpAleInsertCredentialInformation.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008A610 (WfpAlepAuthorizeAccept.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C013BAB0 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCreatePeerInformation @ 0x1C01470B4 (WfpAleCreatePeerInformation.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C01471C0 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleSecureSocketAdd @ 0x1C0147450 (WfpAleSecureSocketAdd.c)
 *     WfpAlePendOperation @ 0x1C0149490 (WfpAlePendOperation.c)
 *     WfpAleInsertPeerInformation @ 0x1C014F8A0 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C01EE010 (WfpAleAcquireFqbnFromToken.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C01EE060 (WfpAleAcquirePackageIdentityFromToken.c)
 *     IPSecCreateInboundPacketContext @ 0x1C020CDA8 (IPSecCreateInboundPacketContext.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C020CE38 (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAllocateFromPerProcessorLookasideList(__int64 a1, PSLIST_ENTRY *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  PSLIST_ENTRY v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx

  v3 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v3 >= *(_DWORD *)a1 )
    v3 = (unsigned int)(*(_DWORD *)a1 - 1);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v3);
  if ( !*(_BYTE *)(v4 + 112) )
    PplpLazyInitializeLookasideList(a1, *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v3));
  ++*(_DWORD *)(v4 + 20);
  v5 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v4);
  if ( !v5 )
  {
    ++*(_DWORD *)(v4 + 24);
    v5 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v4 + 48))(
                         *(unsigned int *)(v4 + 36),
                         *(unsigned int *)(v4 + 44),
                         *(unsigned int *)(v4 + 40),
                         v4);
  }
  *a2 = v5;
  if ( v5 )
    v7 = 0LL;
  else
    v7 = WfpReportSysErrorAsNtStatus(v6, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v7 )
    WfpReportError(v7, "WfpAllocateFromPerProcessorLookasideList");
  return v7;
}
