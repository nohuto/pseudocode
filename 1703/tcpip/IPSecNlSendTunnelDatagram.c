/*
 * XREFs of IPSecNlSendTunnelDatagram @ 0x1C02209E0
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0216270 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     WfpErrorToNtStatus @ 0x1C0079A3C (WfpErrorToNtStatus.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     NetioExpandKernelStackAndCallout @ 0x1C0124164 (NetioExpandKernelStackAndCallout.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C015A91C (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C015A988 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecFireDiagEvent @ 0x1C017ED8C (IPSecFireDiagEvent.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x1C017FC5C (IPSecGetProviderContextFromClientInfo.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C017FC78 (IPSecGetReferenceObjectFromClientInfo.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C017FCC0 (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C021BA80 (IPSecGetFilterFromSadbSa.c)
 *     IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x1C0220848 (IPSecCalculateIPHeaderChecksumBeforeTunneling.c)
 *     IPSecSetUpSendDatagram @ 0x1C0220EC0 (IPSecSetUpSendDatagram.c)
 *     IPSecSetupSendSessionInfo @ 0x1C0221070 (IPSecSetupSendSessionInfo.c)
 */

__int64 __fastcall IPSecNlSendTunnelDatagram(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8)
{
  volatile signed __int32 *ReferenceObjectFromClientInfo; // r14
  __int64 v12; // rax
  __int64 **v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rcx
  _QWORD *v16; // r13
  __int64 v17; // rcx
  _DWORD *SecurityContext; // rax
  _DWORD *v19; // rax
  __int64 v20; // rdx
  unsigned __int8 CurrentIrql; // cl
  __int64 v22; // r9
  unsigned int v23; // eax
  signed __int32 v24; // eax
  PVOID Parameter; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+58h] [rbp-A8h]
  void *v28; // [rsp+60h] [rbp-A0h] BYREF
  int v29[2]; // [rsp+68h] [rbp-98h]
  _OWORD *v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h]
  _OWORD v33[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v34[8]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v35[48]; // [rsp+110h] [rbp+10h] BYREF

  *(_QWORD *)v29 = a5;
  v30 = a4;
  v31 = 0LL;
  v32 = 0LL;
  Parameter = 0LL;
  v28 = 0LL;
  ReferenceObjectFromClientInfo = 0LL;
  v27 = 0;
  v12 = WfpAllocFromNPagedLookasideList(&stru_1C01E6680, &Parameter);
  v13 = (__int64 **)Parameter;
  v14 = v12;
  if ( !v12 )
  {
    *(_QWORD *)Parameter = 0LL;
    ReferenceObjectFromClientInfo = (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(a1, a6);
    if ( !RoReferenceEx(ReferenceObjectFromClientInfo) )
    {
      v14 = WfpReportAppErrorAsNtStatus(v15, (int)"IPSecNlSendTunnelDatagram", -1073741823);
      goto LABEL_8;
    }
    v27 = 1;
    *v13 = (__int64 *)IPSecGetProviderContextFromClientInfo(a1, *(_DWORD *)(a3 + 120) != 4 ? 0x29 : 0);
    v14 = WfpAllocFromNPagedLookasideList(&stru_1C01E6600, &v28);
    if ( !v14 )
    {
      v16 = v28;
      v14 = IPSecSetupSendSessionInfo(a6, (int)*v13, a8, a3, a2, (__int64)&v31, v28);
      if ( !v14 )
      {
        IPSecSetUpSendDatagram(a2, 0, v29[0], a6, v16[6], a3, (__int64)v34, v13 + 1, v35);
        IPSecCalculateIPHeaderChecksumBeforeTunneling(v17, a6, *v13, a2);
        *(_DWORD *)(a2 + 140) = 0;
        v14 = IPSecSetupTunnelSendInjectionContext(a3, *(_QWORD *)(a3 + 208), v30, a2);
        if ( !v14 )
        {
          SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
          *SecurityContext |= 0x80u;
          v19 = (_DWORD *)IpSecGetSecurityContext(a2);
          *v19 |= 0x40000u;
          NetioReferenceNetBufferList(a2, v20);
          *(_QWORD *)(a2 + 144) = 0LL;
          CurrentIrql = KeGetCurrentIrql();
          v13 = (__int64 **)Parameter;
          NetioExpandKernelStackAndCallout(
            gTunnelStackBlock,
            (PEXPAND_STACK_CALLOUT)IPSecNlSendTunnelDatagramExpandStack,
            Parameter,
            v22,
            HIDWORD(KeGetPcr()[1].LockArray),
            CurrentIrql);
LABEL_8:
          if ( !v14 )
            goto LABEL_10;
        }
      }
    }
  }
  memset(v33, 0, sizeof(v33));
  IPSecGetFilterFromSadbSa(a3, v33);
  v23 = WfpErrorToNtStatus(v14);
  IPSecFireDiagEvent(v33, 0LL, 0LL, 0, *(_DWORD *)(a3 + 216), v23, a2);
LABEL_10:
  if ( v32 )
    (*(void (**)(void))((*v13)[1] + 296))();
  if ( v27 )
  {
    v24 = _InterlockedExchangeAdd(ReferenceObjectFromClientInfo, 0xFFFFFFFE);
    v13 = (__int64 **)Parameter;
    if ( v24 == 3 )
      NmrClientDetachProviderComplete(*(HANDLE *)(*(_QWORD *)Parameter + 16LL));
  }
  if ( v13 )
    WfpFreeToNPagedLookAsideList(&stru_1C01E6680, &Parameter);
  if ( v28 )
    WfpFreeToNPagedLookAsideList(&stru_1C01E6600, &v28);
  if ( v14 )
    WfpReportErrorIPSec(v14, "IPSecNlSendTunnelDatagram");
  return v14;
}
