/*
 * XREFs of IPSecAhProcessDataOutbound @ 0x1C021EE78
 * Callers:
 *     IpSecAhProcessAuthenticationData @ 0x1C021F5DC (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C021F668 (IpSecAhProcessData.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0079A3C (WfpErrorToNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C017E6E0 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C017ED8C (IPSecFireDiagEvent.c)
 *     IPSecProcessAuth @ 0x1C0224138 (IPSecProcessAuth.c)
 */

__int64 __fastcall IPSecAhProcessDataOutbound(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 SecurityContext; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 CurrentSecurityInfo; // rax
  unsigned int v10; // r8d

  SecurityContext = IpSecGetSecurityContext(a1);
  v7 = IPSecProcessAuth(SecurityContext + 328, a2, a3, *(_DWORD *)SecurityContext & 0x200);
  v8 = v7;
  if ( v7 )
  {
    WfpErrorToNtStatus(v7);
    CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(
                            *(_QWORD *)(SecurityContext + 88),
                            *(_DWORD *)(SecurityContext + 372));
    IPSecFireDiagEvent((_BYTE *)(SecurityContext + 8), 0LL, 0LL, 0, *(_DWORD *)(CurrentSecurityInfo + 4), v10, a1);
    WfpReportErrorIPSec(v8, "IPSecAhProcessDataOutbound");
  }
  else
  {
    *(_DWORD *)(SecurityContext + 380) += a3;
  }
  return v8;
}
