/*
 * XREFs of IpSecAhCompleteInbound @ 0x1C020AE54
 * Callers:
 *     IppReceiveAuthenticationHeader @ 0x1C0171E44 (IppReceiveAuthenticationHeader.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0079810 (WfpErrorToNtStatus.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00C63E4 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C0178FC4 (IPSecFireDiagEvent.c)
 *     IPSecSignalTransformCompleteInbound @ 0x1C02016A8 (IPSecSignalTransformCompleteInbound.c)
 *     IPSecTracePacketProcessingFailure @ 0x1C0201760 (IPSecTracePacketProcessingFailure.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C0201C5C (IPsecHandleAuthFailureInbound.c)
 *     IPSecCompleteAuth @ 0x1C020F358 (IPSecCompleteAuth.c)
 */

__int64 __fastcall IpSecAhCompleteInbound(__int64 a1, __int64 a2)
{
  __int64 SecurityContext; // rdi
  __int64 v5; // r12
  __int64 CurrentSecurityInfo; // rax
  __int64 v7; // r15
  __int64 v8; // r14
  int v9; // ebp
  __int64 v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 result; // rax
  unsigned int v14; // ebx
  unsigned int Length; // [rsp+44h] [rbp-94h]
  _BYTE Source1[64]; // [rsp+50h] [rbp-88h] BYREF

  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 8);
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v5, *(_DWORD *)(SecurityContext + 24));
  v7 = *(_QWORD *)(SecurityContext + 280);
  v8 = CurrentSecurityInfo;
  v9 = *(_DWORD *)SecurityContext & 0x200;
  Length = *((unsigned __int8 *)&off_1C01C8BC0 + 192 * *(unsigned __int8 *)(v7 + 1) + 8);
  v10 = IPSecCompleteAuth(v7, SecurityContext + 256, Source1);
  v11 = v10;
  if ( v10 )
    goto LABEL_6;
  _InterlockedExchangeAdd64(&qword_1C01CBC50, *(unsigned int *)(SecurityContext + 296));
  if ( !v9
    && Length != RtlCompareMemory(
                   Source1,
                   (const void *)(a2 + *((unsigned __int8 *)&off_1C01C8BC0 + 192 * *(unsigned __int8 *)(v7 + 1) + 9)),
                   Length) )
  {
    _InterlockedIncrement(&dword_1C01CBC14);
    _InterlockedIncrement(&dword_1C01CBC28);
    v12 = IPsecHandleAuthFailureInbound(SecurityContext);
    v11 = v12;
    if ( v12 )
      goto LABEL_6;
  }
  *(_DWORD *)(SecurityContext + 292) = 1;
  result = IPSecSignalTransformCompleteInbound(a1);
  v11 = result;
  if ( result )
  {
LABEL_6:
    IPSecTracePacketProcessingFailure((int)"IpSecAhCompleteInbound", a1, v5, v8);
    v14 = WfpErrorToNtStatus(v11);
    IPSecFireDiagEvent((_BYTE *)(SecurityContext + 336), 0LL, 0LL, 1u, *(_DWORD *)(v8 + 4), v14, a1);
    return v14;
  }
  return result;
}
