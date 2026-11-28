/*
 * XREFs of IPSecInboundVerifyPacketOnDetunnelingV4 @ 0x1C0225D1C
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0186C9C (IPSecInboundVerifyPacketOnDetunneling.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInboundVerifyPacketOnDetunnelingV4(unsigned int *a1, unsigned int *a2, int a3, __int64 a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rbx
  unsigned int v6; // eax
  __int64 v7; // rax

  v4 = *a1;
  v5 = 0LL;
  v6 = *a2;
  if ( !a3 )
  {
    v4 = _byteswap_ulong(v4);
    v6 = _byteswap_ulong(v6);
  }
  if ( v4 != *(_DWORD *)(a4 + 1016) || v6 != *(_DWORD *)(a4 + 1012) )
  {
    v7 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"IPSecInboundVerifyPacketOnDetunnelingV4", -1070202877);
    v5 = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, "IPSecInboundVerifyPacketOnDetunnelingV4");
  }
  return v5;
}
