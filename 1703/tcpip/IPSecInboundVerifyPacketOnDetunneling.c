/*
 * XREFs of IPSecInboundVerifyPacketOnDetunneling @ 0x1C017AFAC
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0017FF0 (IpSecTlPacketsInProcessing.c)
 *     IPsecReceiveSecureNbl @ 0x1C017C4A0 (IPsecReceiveSecureNbl.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02175FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecInboundVerifyPacketOnDetunnelingV4 @ 0x1C02145E0 (IPSecInboundVerifyPacketOnDetunnelingV4.c)
 *     IPSecInboundVerifyPacketOnDetunnelingV6 @ 0x1C0214644 (IPSecInboundVerifyPacketOnDetunnelingV6.c)
 *     IPSecGetIPVersionFromSadbSa @ 0x1C021BB14 (IPSecGetIPVersionFromSadbSa.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C021BDEC (IPSecIsSaVirtualIfTunneled.c)
 */

__int64 __fastcall IPSecInboundVerifyPacketOnDetunneling(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        __int64 a7)
{
  int IPVersionFromSadbSa; // eax
  __int64 v9; // rcx
  int v10; // r8d
  int v11; // r8d
  int IsSaVirtualIfTunneled; // eax
  int v13; // edx
  void *v14; // r10
  void *v15; // r11
  int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rax

  IPVersionFromSadbSa = IPSecGetIPVersionFromSadbSa(a7, a2, a1);
  if ( v10 != IPVersionFromSadbSa )
  {
LABEL_17:
    v11 = -1070202877;
    goto LABEL_18;
  }
  if ( a5 != 4 && a5 != 41 )
    goto LABEL_4;
  IsSaVirtualIfTunneled = IPSecIsSaVirtualIfTunneled(v9);
  if ( v16 == 4 )
  {
    if ( IsSaVirtualIfTunneled || v13 == 4 || v13 == 41 )
    {
      v17 = IPSecInboundVerifyPacketOnDetunnelingV4(v15, v14, a6, a7);
      goto LABEL_13;
    }
LABEL_4:
    v11 = -1070202875;
LABEL_18:
    v18 = WfpReportSysErrorAsNtStatus(v9, (int)"IPSecInboundVerifyPacketOnDetunneling", v11);
    goto LABEL_19;
  }
  if ( !IsSaVirtualIfTunneled && v13 != 41 )
    goto LABEL_4;
  v17 = IPSecInboundVerifyPacketOnDetunnelingV6(v15, v14);
LABEL_13:
  v18 = v17;
  if ( !v17 )
  {
    v19 = *(_QWORD *)(a7 + 976);
    if ( !v19 || !a3 || v19 == a3 )
    {
LABEL_19:
      if ( !v18 )
        return v18;
      goto LABEL_20;
    }
    goto LABEL_17;
  }
LABEL_20:
  _InterlockedIncrement(&dword_1C01E0D9C);
  if ( v18 )
    WfpReportErrorIPSec(v18, "IPSecInboundVerifyPacketOnDetunneling");
  return v18;
}
