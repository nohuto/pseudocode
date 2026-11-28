/*
 * XREFs of IPSecNlSendTunnelDatagram @ 0x1C01FB2C8
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C01F13FC (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C00528C4 (WfpErrorToNtStatus.c)
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C00914E4 (IPSecGetReferenceObjectFromClientInfo.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     NetioExpandKernelStackAndCallout @ 0x1C011E868 (NetioExpandKernelStackAndCallout.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C014DA2C (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014DA88 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecFireDiagEvent @ 0x1C016C0E8 (IPSecFireDiagEvent.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x1C016CF90 (IPSecGetProviderContextFromClientInfo.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C016CFCC (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C01F68E0 (IPSecGetFilterFromSadbSa.c)
 *     IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x1C01FB134 (IPSecCalculateIPHeaderChecksumBeforeTunneling.c)
 *     IPSecSetUpSendDatagram @ 0x1C01FB7A8 (IPSecSetUpSendDatagram.c)
 *     IPSecSetupSendSessionInfo @ 0x1C01FB958 (IPSecSetupSendSessionInfo.c)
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
  int v23; // eax
  signed __int32 v24; // eax
  PVOID Parameter; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+58h] [rbp-A8h]
  void *v28; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD *v29; // [rsp+68h] [rbp-98h]
  int v30[2]; // [rsp+70h] [rbp-90h]
  __int64 v31[2]; // [rsp+78h] [rbp-88h] BYREF
  _OWORD v32[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v33[8]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v34[48]; // [rsp+110h] [rbp+10h] BYREF

  *(_QWORD *)v30 = a5;
  Parameter = 0LL;
  v28 = 0LL;
  v27 = 0;
  *(_OWORD *)v31 = 0LL;
  ReferenceObjectFromClientInfo = 0LL;
  v29 = a4;
  v12 = WfpAllocFromNPagedLookasideList(&stru_1C01C0040, &Parameter);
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
    v14 = WfpAllocFromNPagedLookasideList(&stru_1C01BFFC0, &v28);
    if ( !v14 )
    {
      v16 = v28;
      v14 = IPSecSetupSendSessionInfo(a6, (int)*v13, a8, a3, a2, (__int64)v31, v28);
      if ( !v14 )
      {
        IPSecSetUpSendDatagram(a2, 0, v30[0], a6, v16[6], a3, (__int64)v33, v13 + 1, v34);
        IPSecCalculateIPHeaderChecksumBeforeTunneling(v17, a6, *v13, a2);
        *(_DWORD *)(a2 + 140) = 0;
        v14 = IPSecSetupTunnelSendInjectionContext(a3, *(_QWORD *)(a3 + 208), v29, a2);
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
  memset(v32, 0, sizeof(v32));
  IPSecGetFilterFromSadbSa(a3, v32);
  v23 = WfpErrorToNtStatus(v14);
  IPSecFireDiagEvent(v32, 0LL, 0LL, 0, *(_DWORD *)(a3 + 216), v23, a2);
LABEL_10:
  if ( v31[1] )
    (*(void (**)(void))((*v13)[1] + 296))();
  if ( v27 )
  {
    v24 = _InterlockedExchangeAdd(ReferenceObjectFromClientInfo, 0xFFFFFFFE);
    v13 = (__int64 **)Parameter;
    if ( v24 == 3 )
      NmrClientDetachProviderComplete(*(HANDLE *)(*(_QWORD *)Parameter + 16LL));
  }
  if ( v13 )
    WfpFreeToNPagedLookAsideList(&stru_1C01C0040, &Parameter);
  if ( v28 )
    WfpFreeToNPagedLookAsideList(&stru_1C01BFFC0, &v28);
  if ( v14 )
    WfpReportErrorIPSec(v14, "IPSecNlSendTunnelDatagram");
  return v14;
}
