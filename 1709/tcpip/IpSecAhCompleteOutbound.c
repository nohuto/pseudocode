/*
 * XREFs of IpSecAhCompleteOutbound @ 0x1C0232420
 * Callers:
 *     IppAuthenticatePacket @ 0x1C0183548 (IppAuthenticatePacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C0164A04 (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C018A4A8 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C018C5F0 (IPSecFireDiagEvent.c)
 *     IPSecSignalTransformCompleteOutbound @ 0x1C0226F1C (IPSecSignalTransformCompleteOutbound.c)
 *     IPSecCompleteAuth @ 0x1C0237784 (IPSecCompleteAuth.c)
 */

__int64 __fastcall IpSecAhCompleteOutbound(__int64 a1, char *a2)
{
  __int64 SecurityContext; // rdi
  __int64 v5; // rbx
  unsigned __int8 v6; // r14
  unsigned int v7; // r8d
  unsigned int v8; // ebx
  int v9; // edx
  unsigned __int8 v11; // al
  unsigned int v12; // eax
  _BYTE Src[64]; // [rsp+50h] [rbp-78h] BYREF

  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 352);
  v6 = *((_BYTE *)&off_1C01EFC40 + 192 * *(unsigned __int8 *)(v5 + 1) + 8);
  if ( IPSecCompleteAuth(v5, SecurityContext + 328, Src) )
  {
    IPSecGetCurrentSecurityInfo(*(_QWORD *)(SecurityContext + 88), *(_DWORD *)(SecurityContext + 372));
    v8 = WfpErrorToNtStatus(v7);
    IPSecFireDiagEvent((_BYTE *)(SecurityContext + 8), 0LL, 0LL, 0, v9, v8, a1);
    return v8;
  }
  else
  {
    v11 = *((_BYTE *)&off_1C01EFC40 + 192 * *(unsigned __int8 *)(v5 + 1) + 9);
    if ( v11 )
      memmove(a2, (const void *)(SecurityContext + 388), v11);
    memmove(&a2[*((unsigned __int8 *)&off_1C01EFC40 + 192 * *(unsigned __int8 *)(v5 + 1) + 9)], Src, v6);
    v12 = *(_DWORD *)(SecurityContext + 368);
    if ( v12 )
      memset(
        &a2[v6 + (unsigned __int64)*((unsigned __int8 *)&off_1C01EFC40 + 192 * *(unsigned __int8 *)(v5 + 1) + 9)],
        0,
        v12);
    _InterlockedExchangeAdd64(&qword_1C01F2D08, *(unsigned int *)(SecurityContext + 380));
    IPSecSignalTransformCompleteOutbound(a1, SecurityContext);
    return 0LL;
  }
}
