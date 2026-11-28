/*
 * XREFs of IPSecAddOutboundSa @ 0x1C02066D4
 * Callers:
 *     IPSecAddOutboundSaHndlr @ 0x1C02123EC (IPSecAddOutboundSaHndlr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IPSecIsRunningOnXboxOne @ 0x1C00C6410 (IPSecIsRunningOnXboxOne.c)
 *     WfpConvertCorrelationIdToGuid @ 0x1C00C6518 (WfpConvertCorrelationIdToGuid.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     WfpBufferCopy @ 0x1C01578E4 (WfpBufferCopy.c)
 *     IPSecCreateSa @ 0x1C01787E8 (IPSecCreateSa.c)
 *     IPsecStartOffload @ 0x1C0178C50 (IPsecStartOffload.c)
 *     IPSecRefOffloadParams @ 0x1C01FA8F4 (IPSecRefOffloadParams.c)
 *     IPsecDrainPendedPktQueue @ 0x1C0201B88 (IPsecDrainPendedPktQueue.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C020717C (IPSecDeleteOutboundSa.c)
 *     IPSecDestroyFlowHandleList @ 0x1C0207310 (IPSecDestroyFlowHandleList.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C0207550 (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x1C020772C (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C0207810 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecInitializeSequenceNumberUsage @ 0x1C0207B4C (IPSecInitializeSequenceNumberUsage.c)
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x1C0207F5C (IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo.c)
 *     IPSecSetupSaLifetime @ 0x1C0207FA4 (IPSecSetupSaLifetime.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C0208170 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecTranslateUserModeFlags @ 0x1C02085A0 (IPSecTranslateUserModeFlags.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C0208DFC (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x1C020B660 (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C020BAE0 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecUpdateNegotiationStatusToEndpoints @ 0x1C0212E8C (IPSecUpdateNegotiationStatusToEndpoints.c)
 *     IPSecValidateIPSecSa @ 0x1C02149C0 (IPSecValidateIPSecSa.c)
 */

__int64 __fastcall IPSecAddOutboundSa(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int v4; // r13d
  __int64 *v5; // rbx
  __int64 started; // rdi
  __int64 v10; // rax
  __int64 v11; // rbx
  _DWORD *v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-48h] BYREF
  int v20; // [rsp+38h] [rbp-40h]
  __int64 *v21; // [rsp+40h] [rbp-38h]
  __int64 v22; // [rsp+48h] [rbp-30h] BYREF
  _DWORD *v23; // [rsp+50h] [rbp-28h]
  __int128 v24; // [rsp+58h] [rbp-20h] BYREF

  v19 = 0LL;
  v4 = 0;
  *(_QWORD *)a3 = 0LL;
  v5 = a4;
  v20 = 0;
  v22 = 0LL;
  *a4 = 0LL;
  v21 = a4;
  started = IPSecValidateIPSecSa(a1, a2, 1LL);
  if ( started )
  {
LABEL_36:
    if ( a2 )
      IPSecDriverInitiateExpireInboundSa(a2);
    *(_QWORD *)a3 = 0LL;
    *v5 = 0LL;
    if ( started )
      WfpReportErrorIPSec(started, (int)"IPSecAddOutboundSa");
    return started;
  }
  WfpConvertCorrelationIdToGuid(a2, &v24);
  v10 = IPSecCreateSa(&v19, *(_DWORD *)(a1 + 104), (__int64)&v24);
  v11 = v19;
  started = v10;
  if ( v10 )
    goto LABEL_33;
  IPSecTranslateUserModeFlags(a1, 0LL, v19);
  v12 = (_DWORD *)(v11 + 464);
  *(_DWORD *)(v11 + 464) |= *(_DWORD *)(a2 + 464) & 0x10008001;
  IPSecSetupSaLifetime(v11, a1 + 16, a1 + 28);
  v13 = *(_QWORD *)(a1 + 64);
  if ( v13 )
  {
    started = IPsecCopyIPsecIdPublicToInternal(v13, (unsigned int)*v12, v11 + 224);
    if ( started )
      goto LABEL_33;
  }
  *(_DWORD *)(v11 + 220) = *(_DWORD *)(a1 + 72);
  *(_DWORD *)(v11 + 316) = *(_DWORD *)(a1 + 76);
  *(_QWORD *)(v11 + 320) = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(v11 + 328) = *(_QWORD *)(a1 + 88);
  v14 = *(_QWORD *)(a1 + 32);
  v23 = (_DWORD *)(v11 + 316);
  *(_DWORD *)(v11 + 216) = *(_DWORD *)(v14 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 48) - 1) + 4);
  *(_QWORD *)(v11 + 208) = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(v11 + 304) = *(_QWORD *)a1;
  *(_OWORD *)(v11 + 936) = *(_OWORD *)(a1 + 104);
  *(_OWORD *)(v11 + 952) = *(_OWORD *)(a1 + 120);
  *(_OWORD *)(v11 + 968) = *(_OWORD *)(a1 + 136);
  *(_OWORD *)(v11 + 984) = *(_OWORD *)(a1 + 152);
  *(_QWORD *)(v11 + 288) = *(_QWORD *)(a2 + 288);
  *(_OWORD *)(v11 + 880) = *(_OWORD *)(a1 + 176);
  *(_OWORD *)(v11 + 336) = *(_OWORD *)(a2 + 336);
  started = WfpBufferCopy(*(void **)(a2 + 360), *(unsigned int *)(a2 + 352), 0x52537049u, (void **)(v11 + 360));
  if ( started )
  {
LABEL_33:
    if ( v11 )
      IPSecDeleteOutboundSa(&v19);
    v5 = v21;
    goto LABEL_36;
  }
  *(_DWORD *)(v11 + 352) = *(_DWORD *)(a2 + 352);
  if ( (*v12 & 8) == 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_7957d43cc4f336425e4e780e45f7e81b_Traceguids);
    }
    IPSecFindDuplicateOutboundSA(a1, v11, a3);
    if ( *(_QWORD *)a3 )
      v4 = 1;
  }
  started = IPSecStartLifeTimeTimerSa(v11, *(unsigned int *)(a1 + 16));
  if ( started )
    goto LABEL_29;
  started = IPSecAddOutboundSaToTrafficIndex(v11);
  if ( started )
    goto LABEL_29;
  IPSecRemoveInboundSaFromLarvalIndex(a2);
  if ( *(_DWORD *)(a1 + 104) == 4 )
    *(_DWORD *)(v11 + 1000) = *(_DWORD *)(a1 + 168);
  *v21 = v11;
  IPSecRefOffloadParams(17LL, (volatile signed __int32 *)v11);
  v20 = 1;
  started = IPSecInitializeSequenceNumberUsage(v11);
  if ( started )
  {
LABEL_29:
    if ( v4 )
      IPSecDeRefSa(v15, a3);
    if ( v20 )
      IPSecDeRefSa(v15, v21);
    goto LABEL_33;
  }
  if ( *(_QWORD *)a3 )
  {
    _InterlockedAdd(&dword_1C01CBBF0, 1u);
    IPSecDriverInitiateExpireInboundSa(*(_QWORD *)(*(_QWORD *)a3 + 8LL));
    v11 = v19;
  }
  if ( (*v12 & 8) == 0 )
  {
    IPSecFindDuplicateInboundLarvalSA(a2, (unsigned int)((*v12 & 1) != 0) + 1, &v22);
    v16 = v22;
    if ( v22 )
    {
      if ( (unsigned int)(*(_DWORD *)(v22 + 116) - 1) <= 1 && *(_DWORD *)(v22 + 312) == 13803 )
        IPsecDrainPendedPktQueue(0, v22);
      v17 = *(unsigned int *)(v16 + 316);
      if ( (_DWORD)v17 )
      {
        if ( (unsigned int)(*(_DWORD *)(v16 + 116) - 2) <= 1 )
        {
          if ( *v23 < (unsigned int)v17 )
          {
            started = WfpReportAppErrorAsNtStatus(v17, (int)"IPSecAddOutboundSa", -1073741771);
            goto LABEL_29;
          }
          IPSecDriverInitiateExpireInboundSa(v16);
        }
      }
    }
  }
  started = IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(a1, v11);
  if ( started )
    goto LABEL_29;
  *(_DWORD *)(v11 + 116) = 3;
  *(_DWORD *)(a2 + 116) = 3;
  *(_QWORD *)(v11 + 8) = a2;
  *(_QWORD *)(a2 + 8) = v11;
  *(_DWORD *)(v11 + 112) &= ~0x40u;
  *(_DWORD *)(a2 + 112) &= ~0x40u;
  _InterlockedAdd(&gIPSecGlobalStats, 1u);
  _InterlockedAdd(&dword_1C01CBBE8, 1u);
  _InterlockedDecrement(&dword_1C01CBBE4);
  if ( (*v12 & 0x100) != 0 )
    _InterlockedAdd(&dword_1C01CBBF4, 1u);
  IPSecUpdateNegotiationStatusToEndpoints(a2, 0LL);
  IPSecDestroyFlowHandleList(a2);
  if ( IPSecIsRunningOnXboxOne() )
    IPsecStartOffload(a2, v19, a1);
  return 0LL;
}
