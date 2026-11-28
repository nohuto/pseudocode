/*
 * XREFs of IPsecInboundPktBailOutIfNotEnabled @ 0x1C0168B1C
 * Callers:
 *     IpSecEspInitInbound @ 0x1C016C860 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C016CAC0 (IpSecAhInitInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x1C016D0D0 (IPSecAuditEvent.c)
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
      _InterlockedIncrement(&dword_1C01BA9DC);
    }
    else if ( a3 == 51 )
    {
      _InterlockedIncrement(&dword_1C01BA9F0);
    }
    _InterlockedIncrement(&dword_1C01BAA00);
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v3 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPsecInboundPktBailOutIfNotEnabled");
  }
  return v3;
}
