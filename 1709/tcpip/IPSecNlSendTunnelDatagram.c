/*
 * XREFs of IPSecNlSendTunnelDatagram @ 0x1C0234394
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0228374 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     NetioExpandKernelStackAndCallout @ 0x1C0091A90 (NetioExpandKernelStackAndCallout.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C0164A04 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0164AC8 (WfpAllocFromNPagedLookasideList.c)
 *     IPSecFireDiagEvent @ 0x1C018C5F0 (IPSecFireDiagEvent.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C018DD1C (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecCleanupSendTunnelDatagramContext @ 0x1C018DED8 (IPSecCleanupSendTunnelDatagramContext.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x1C018DF64 (IPSecGetProviderContextFromClientInfo.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C018DF80 (IPSecGetReferenceObjectFromClientInfo.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C018E16C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C0229F88 (IPSecGetFilterFromSadbSa.c)
 *     IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x1C0233E58 (IPSecCalculateIPHeaderChecksumBeforeTunneling.c)
 *     IPSecSetUpSendDatagram @ 0x1C0234850 (IPSecSetUpSendDatagram.c)
 *     IPSecSetupSendSessionInfo @ 0x1C0234A24 (IPSecSetupSendSessionInfo.c)
 */

__int64 __fastcall IPSecNlSendTunnelDatagram(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        int a5,
        int a6,
        __int64 a7,
        int a8,
        int a9)
{
  int v12; // r12d
  __int64 v13; // rax
  char *v14; // rbx
  __int64 v15; // rdi
  volatile signed __int32 *ReferenceObjectFromClientInfo; // rax
  __int64 v17; // rcx
  __int64 *v18; // r14
  __int64 v19; // rcx
  _DWORD *SecurityContext; // rax
  _DWORD *v21; // rax
  __int64 v22; // r9
  unsigned int v23; // eax
  PVOID Parameter; // [rsp+50h] [rbp-78h] BYREF
  void *v26; // [rsp+58h] [rbp-70h] BYREF
  _OWORD v27[4]; // [rsp+60h] [rbp-68h] BYREF

  Parameter = 0LL;
  v26 = 0LL;
  v12 = 0;
  v13 = WfpAllocFromNPagedLookasideList(&stru_1C01F88C0, &Parameter);
  v14 = (char *)Parameter;
  v15 = v13;
  if ( !v13 )
  {
    memset(Parameter, 0, 0x180uLL);
    *((_QWORD *)v14 + 2) = 0LL;
    ReferenceObjectFromClientInfo = (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(a1, a6);
    if ( !RoReferenceEx(ReferenceObjectFromClientInfo) )
    {
      v15 = WfpReportAppErrorAsNtStatus(v17, (int)"IPSecNlSendTunnelDatagram", -1073741823);
      goto LABEL_11;
    }
    *((_QWORD *)v14 + 1) = v17;
    v12 = 1;
    *((_QWORD *)v14 + 2) = IPSecGetProviderContextFromClientInfo(a1, *(_DWORD *)(a3 + 120) != 4 ? 0x29 : 0);
    v15 = WfpAllocFromNPagedLookasideList(&stru_1C01F8840, &v26);
    if ( !v15 )
    {
      v18 = (__int64 *)v26;
      *((_QWORD *)v14 + 3) = v26;
      v15 = IPSecSetupSendSessionInfo(a6, *((_QWORD *)v14 + 2), a8, a3, a2, (__int64)(v14 + 144), v18);
      if ( !v15 )
      {
        IPSecSetUpSendDatagram(a2, 0, a5, a6, v18[6], a3, a9, (__int64)(v14 + 80), v14 + 160, v14 + 32);
        IPSecCalculateIPHeaderChecksumBeforeTunneling(v19, a6, *((__int64 **)v14 + 2), a2);
        *(_DWORD *)(a2 + 140) = 0;
        v15 = IPSecSetupTunnelSendInjectionContext(a3, *(_QWORD *)(a3 + 208), a4, a2, a9);
        if ( !v15 )
        {
          SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
          *SecurityContext |= 0x80u;
          v21 = (_DWORD *)IpSecGetSecurityContext(a2);
          *v21 |= 0x40000u;
          NetioReferenceNetBufferList(a2);
          *(_QWORD *)(a2 + 144) = 0LL;
          *(_QWORD *)(a2 + 208) = 0LL;
          if ( !a9 )
          {
            v14 = (char *)Parameter;
            NetioExpandKernelStackAndCallout(
              gTunnelStackBlock,
              (PEXPAND_STACK_CALLOUT)IPSecNlSendTunnelDatagramExpandStack,
              Parameter,
              v22,
              HIDWORD(KeGetPcr()[1].LockArray),
              KeGetCurrentIrql());
            goto LABEL_13;
          }
          v15 = IPSecAddSendDatagramToTunnelPacketQueue(v14);
          if ( !v15 )
          {
            v14 = 0LL;
LABEL_11:
            if ( !v15 )
              goto LABEL_13;
          }
        }
      }
    }
  }
  memset(v27, 0, sizeof(v27));
  IPSecGetFilterFromSadbSa((_OWORD *)a3, v27);
  v23 = WfpErrorToNtStatus(v15);
  IPSecFireDiagEvent(v27, 0LL, 0LL, 0, *(_DWORD *)(a3 + 216), v23, a2);
LABEL_13:
  if ( v14 )
    IPSecCleanupSendTunnelDatagramContext(v14, v12);
  if ( v15 )
    WfpReportErrorIPSec(v15, "IPSecNlSendTunnelDatagram");
  return v15;
}
