/*
 * XREFs of IPSecAhProcessDataOutbound @ 0x1C0231FE4
 * Callers:
 *     IpSecAhProcessAuthenticationData @ 0x1C0232744 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C02327D0 (IpSecAhProcessData.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0164A04 (WfpErrorToNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C018A4A8 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C018C5F0 (IPSecFireDiagEvent.c)
 *     IPSecProcessAuth @ 0x1C0237D0C (IPSecProcessAuth.c)
 */

__int64 __fastcall IPSecAhProcessDataOutbound(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 SecurityContext; // rdi
  __int64 v7; // rbx
  unsigned int v8; // eax
  int v9; // edx

  SecurityContext = IpSecGetSecurityContext(a1);
  v7 = IPSecProcessAuth(SecurityContext + 328, a2, a3, *(_DWORD *)SecurityContext & 0x200);
  if ( v7 )
  {
    IPSecGetCurrentSecurityInfo(*(_QWORD *)(SecurityContext + 88), *(_DWORD *)(SecurityContext + 372));
    v8 = WfpErrorToNtStatus(v7);
    IPSecFireDiagEvent((_BYTE *)(SecurityContext + 8), 0LL, 0LL, 0, v9, v8, a1);
    WfpReportErrorIPSec(v7, "IPSecAhProcessDataOutbound");
  }
  else
  {
    *(_DWORD *)(SecurityContext + 380) += a3;
  }
  return v7;
}
