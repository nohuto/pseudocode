/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x1C0058DEC
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C000BE84 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C000D0B8 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C000E9E0 (WfpAlepAuthorizeSend.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C000FDD0 (WfpCreateProcessNotifyRoutine.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C00177B0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0018670 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepEndpointCleanup @ 0x1C003D3F0 (WfpAlepEndpointCleanup.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0044018 (WfpAlepAuthorizeConnect.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C005763C (WfpShimGetStorageForClassifyValues.c)
 *     WfpAlepSetPeerTarget @ 0x1C0058BA0 (WfpAlepSetPeerTarget.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C0058D80 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAlepAuthorizeReceive @ 0x1C005B490 (WfpAlepAuthorizeReceive.c)
 *     InetStartInspectionModule @ 0x1C009C69C (InetStartInspectionModule.c)
 *     WfpAleInsertProcessInformation @ 0x1C009E264 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C009E4D4 (WfpAleInsertCredentialInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C009EC9C (WfpAleCaptureKnownProcessFileName.c)
 *     AleEdgeIFsCacheAction @ 0x1C00A4260 (AleEdgeIFsCacheAction.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C013A694 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCreatePeerInformation @ 0x1C0145F2C (WfpAleCreatePeerInformation.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0146064 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleSecureSocketAdd @ 0x1C0146354 (WfpAleSecureSocketAdd.c)
 *     WfpAlePendOperation @ 0x1C0148490 (WfpAlePendOperation.c)
 *     WfpAleInsertPeerInformation @ 0x1C014E910 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C0203008 (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C02030D8 (WfpAleAcquireFqbnFromToken.c)
 *     IPSecCreateInboundPacketContext @ 0x1C02213A0 (IPSecCreateInboundPacketContext.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0221438 (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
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
