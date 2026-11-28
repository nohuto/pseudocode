/*
 * XREFs of IPSecAhProcessDataInbound @ 0x1C01F99BC
 * Callers:
 *     IpSecAhProcessAuthenticationData @ 0x1C01FA1B0 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C01FA238 (IpSecAhProcessData.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C00528C4 (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00BDE3C (IPSecGetCurrentSecurityInfo.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecFireDiagEvent @ 0x1C016C0E8 (IPSecFireDiagEvent.c)
 *     IPSecProcessAuth @ 0x1C01FE764 (IPSecProcessAuth.c)
 */

__int64 __fastcall IPSecAhProcessDataInbound(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 SecurityContext; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 CurrentSecurityInfo; // rax
  int v10; // r8d

  SecurityContext = IpSecGetSecurityContext(a1);
  v7 = IPSecProcessAuth(SecurityContext + 256, a2, a3, *(_DWORD *)SecurityContext & 0x200);
  v8 = v7;
  if ( v7 )
  {
    WfpErrorToNtStatus(v7);
    CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(
                            *(_QWORD *)(SecurityContext + 8),
                            *(_DWORD *)(SecurityContext + 24));
    IPSecFireDiagEvent((_DWORD *)(SecurityContext + 336), 0LL, 0LL, 1u, *(_DWORD *)(CurrentSecurityInfo + 4), v10, a1);
    WfpReportErrorIPSec(v8, "IPSecAhProcessDataInbound");
  }
  else if ( !*(_DWORD *)(SecurityContext + 292) )
  {
    *(_DWORD *)(SecurityContext + 296) += a3;
  }
  return v8;
}
