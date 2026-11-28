/*
 * XREFs of IPSecAhProcessDataOutbound @ 0x1C020ABCC
 * Callers:
 *     IpSecAhProcessAuthenticationData @ 0x1C020B300 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C020B384 (IpSecAhProcessData.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0079810 (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00C63E4 (IPSecGetCurrentSecurityInfo.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecFireDiagEvent @ 0x1C0178FC4 (IPSecFireDiagEvent.c)
 *     IPSecProcessAuth @ 0x1C020F8A4 (IPSecProcessAuth.c)
 */

__int64 __fastcall IPSecAhProcessDataOutbound(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 SecurityContext; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 CurrentSecurityInfo; // rax
  int v10; // r8d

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
    WfpReportErrorIPSec(v8, (int)"IPSecAhProcessDataOutbound");
  }
  else
  {
    *(_DWORD *)(SecurityContext + 380) += a3;
  }
  return v8;
}
