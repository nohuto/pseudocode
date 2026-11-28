/*
 * XREFs of IPsecInboundPktBailOutIfNotEnabled @ 0x1C0187EC8
 * Callers:
 *     IpSecEspInitInbound @ 0x1C018CF94 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C018D1F0 (IpSecAhInitInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x1C018E544 (IPSecAuditEvent.c)
 */

__int64 __fastcall IPsecInboundPktBailOutIfNotEnabled(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax

  v3 = 0LL;
  if ( !gIPsecOnDemandPagableCodeHandle )
  {
    IPSecAuditEvent(a1, a2, 4965LL);
    if ( a3 == 50 )
    {
      _InterlockedIncrement(&dword_1C01F2C7C);
    }
    else if ( a3 == 51 )
    {
      _InterlockedIncrement(&dword_1C01F2C90);
    }
    _InterlockedIncrement(&dword_1C01F2CA0);
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v3 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPsecInboundPktBailOutIfNotEnabled");
  }
  return v3;
}
