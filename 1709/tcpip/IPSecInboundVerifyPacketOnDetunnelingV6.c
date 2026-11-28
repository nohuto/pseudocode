/*
 * XREFs of IPSecInboundVerifyPacketOnDetunnelingV6 @ 0x1C0225D80
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0186C9C (IPSecInboundVerifyPacketOnDetunneling.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInboundVerifyPacketOnDetunnelingV6(void *Source2, void *a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax

  v5 = 0LL;
  if ( RtlCompareMemory((const void *)(a3 + 1028), Source2, 0x10uLL) != 16
    || RtlCompareMemory((const void *)(a3 + 1012), a2, 0x10uLL) != 16 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v6, (int)"IPSecInboundVerifyPacketOnDetunnelingV6", -1070202877);
    v5 = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, "IPSecInboundVerifyPacketOnDetunnelingV6");
  }
  return v5;
}
