/*
 * XREFs of IpSecAhCompleteOutbound @ 0x1C01F9EA0
 * Callers:
 *     IppAuthenticatePacket @ 0x1C016531C (IppAuthenticatePacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C00528C4 (WfpErrorToNtStatus.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00BDE3C (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C016C0E8 (IPSecFireDiagEvent.c)
 *     IPSecSignalTransformCompleteOutbound @ 0x1C01F0610 (IPSecSignalTransformCompleteOutbound.c)
 *     IPSecCompleteAuth @ 0x1C01FE224 (IPSecCompleteAuth.c)
 */

__int64 __fastcall IpSecAhCompleteOutbound(__int64 a1, char *a2)
{
  __int64 SecurityContext; // rdi
  __int64 v5; // rbx
  size_t v6; // r14
  __int64 v7; // rax
  unsigned int v8; // ebx
  __int64 CurrentSecurityInfo; // rax
  unsigned __int8 v11; // al
  unsigned int v12; // eax
  _BYTE Src[64]; // [rsp+50h] [rbp-78h] BYREF

  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 352);
  v6 = *((unsigned __int8 *)&off_1C01B7BC0 + 192 * *(unsigned __int8 *)(v5 + 1) + 8);
  v7 = IPSecCompleteAuth(v5, SecurityContext + 328, Src);
  if ( v7 )
  {
    v8 = WfpErrorToNtStatus(v7);
    CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(
                            *(_QWORD *)(SecurityContext + 88),
                            *(_DWORD *)(SecurityContext + 372));
    IPSecFireDiagEvent((_DWORD *)(SecurityContext + 8), 0LL, 0LL, 0, *(_DWORD *)(CurrentSecurityInfo + 4), v8, a1);
    return v8;
  }
  else
  {
    v11 = *((_BYTE *)&off_1C01B7BC0 + 192 * *(unsigned __int8 *)(v5 + 1) + 9);
    if ( v11 )
      memmove(a2, (const void *)(SecurityContext + 388), v11);
    memmove(&a2[*((unsigned __int8 *)&off_1C01B7BC0 + 192 * *(unsigned __int8 *)(v5 + 1) + 9)], Src, v6);
    v12 = *(_DWORD *)(SecurityContext + 368);
    if ( v12 )
      memset(&a2[v6 + *((unsigned __int8 *)&off_1C01B7BC0 + 192 * *(unsigned __int8 *)(v5 + 1) + 9)], 0, v12);
    _InterlockedExchangeAdd64(&qword_1C01BAA68, *(unsigned int *)(SecurityContext + 380));
    IPSecSignalTransformCompleteOutbound(a1, SecurityContext);
    return 0LL;
  }
}
