/*
 * XREFs of IpSecEspDecryptCompleteInbound @ 0x1C020A3D4
 * Callers:
 *     IppReceiveEspNbl @ 0x1C0171444 (IppReceiveEspNbl.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0079810 (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00C63E4 (IPSecGetCurrentSecurityInfo.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1C0178FC4 (IPSecFireDiagEvent.c)
 *     IPSecEspSignalPacketDropInbound @ 0x1C01793C8 (IPSecEspSignalPacketDropInbound.c)
 *     IPSecSignalTransformCompleteInbound @ 0x1C02016A8 (IPSecSignalTransformCompleteInbound.c)
 *     IPSecTracePacketProcessingFailure @ 0x1C0201760 (IPSecTracePacketProcessingFailure.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C0201C5C (IPsecHandleAuthFailureInbound.c)
 *     IPSecCompleteConf @ 0x1C020F41C (IPSecCompleteConf.c)
 */

__int64 __fastcall IpSecEspDecryptCompleteInbound(__int64 a1, unsigned __int8 *a2, unsigned __int8 a3)
{
  __int64 SecurityContext; // rdi
  __int64 v7; // r15
  __int64 CurrentSecurityInfo; // r14
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned int v13; // ebx
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  LODWORD(v14) = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v7 = *(_QWORD *)(SecurityContext + 8);
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v7, *(_DWORD *)(SecurityContext + 24));
  if ( (*(_DWORD *)IpSecGetSecurityContext(a1) & 0x4000) != 0 || (LODWORD(v9) = 0, !a3) )
  {
LABEL_5:
    v10 = IPSecCompleteConf(
            *(_QWORD *)(SecurityContext + 248),
            (int)SecurityContext + 32,
            0,
            *(_DWORD *)SecurityContext & 0x200,
            (PUCHAR)(SecurityContext + 304),
            (__int64)&v14);
    if ( (unsigned int)WfpErrorToNtStatus(v10) != -1073700862
      || (_InterlockedIncrement(&dword_1C01CBC04),
          _InterlockedIncrement(&dword_1C01CBC28),
          (v10 = IPsecHandleAuthFailureInbound(SecurityContext)) == 0) )
    {
      if ( !v10 )
      {
        if ( (_DWORD)v14 )
          *(_DWORD *)(SecurityContext + 292) = 1;
        v11 = IPSecSignalTransformCompleteInbound(a1);
        LODWORD(v10) = v11;
        if ( !v11 )
        {
          _InterlockedExchangeAdd64(&qword_1C01CBC48, *(unsigned int *)(SecurityContext + 296));
          return 0LL;
        }
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v9 = (unsigned int)(v9 + 1);
      if ( *a2 != (_DWORD)v9 )
        break;
      ++a2;
      if ( (unsigned int)v9 >= a3 )
        goto LABEL_5;
    }
    LODWORD(v10) = WfpReportAppErrorAsNtStatus(v9, (int)"IpSecEspDecryptCompleteInbound", -1070202875);
  }
  IPSecTracePacketProcessingFailure((int)"IpSecEspDecryptCompleteInbound", a1, v7, CurrentSecurityInfo);
  v13 = WfpErrorToNtStatus(v10);
  IPSecFireDiagEvent((_BYTE *)(SecurityContext + 336), 0LL, 0LL, 1u, *(_DWORD *)(CurrentSecurityInfo + 4), v13, a1);
  IPSecEspSignalPacketDropInbound();
  return v13;
}
