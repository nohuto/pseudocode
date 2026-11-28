/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0001DE0 (WfpAlepEndpointCleanup.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C00031D4 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C0005588 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAlepSetPeerTarget @ 0x1C000567C (WfpAlepSetPeerTarget.c)
 *     WfpAlepAuthorizeReceive @ 0x1C000DD40 (WfpAlepAuthorizeReceive.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0012BC0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepAuthorizeSend @ 0x1C00198B4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C001ADD8 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeConnect @ 0x1C001BB54 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0022754 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00532F0 (WfpAlepAuthorizeAccept.c)
 *     WfpAleInsertCredentialInformation @ 0x1C005486C (WfpAleInsertCredentialInformation.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C00555BC (WfpAlepReauthorizeInboundConnection.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0056FBC (WfpShimGetStorageForClassifyValues.c)
 *     AleEdgeIFsCacheAction @ 0x1C0057BF8 (AleEdgeIFsCacheAction.c)
 *     WfpAleInsertProcessInformation @ 0x1C0091878 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00919E0 (WfpAleCaptureKnownProcessFileName.c)
 *     InetStartInspectionModule @ 0x1C009259C (InetStartInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0133A1C (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCreatePeerInformation @ 0x1C013E284 (WfpAleCreatePeerInformation.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C013E2F8 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleSecureSocketAdd @ 0x1C013E508 (WfpAleSecureSocketAdd.c)
 *     WfpAlePendOperation @ 0x1C013FEF0 (WfpAlePendOperation.c)
 *     WfpAleInsertPeerInformation @ 0x1C01458BC (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C01DD000 (WfpAleAcquireFqbnFromToken.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C01DD050 (WfpAleAcquirePackageIdentityFromToken.c)
 *     IPSecCreateInboundPacketContext @ 0x1C01FBC74 (IPSecCreateInboundPacketContext.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C01FBD04 (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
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
