/*
 * XREFs of IPSecInboundVerifyPacketOnDetunneling @ 0x1C017551C
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C002B8A0 (IpSecTlPacketsInProcessing.c)
 *     IPsecReceiveSecureNbl @ 0x1C01767F0 (IPsecReceiveSecureNbl.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C0203724 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecGetIPVersionFromSadbSa @ 0x1C01FC70C (IPSecGetIPVersionFromSadbSa.c)
 *     IPSecInboundVerifyPacketOnDetunnelingV4 @ 0x1C0200988 (IPSecInboundVerifyPacketOnDetunnelingV4.c)
 *     IPSecInboundVerifyPacketOnDetunnelingV6 @ 0x1C02009E4 (IPSecInboundVerifyPacketOnDetunnelingV6.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C0207CA4 (IPSecIsSaVirtualIfTunneled.c)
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
  void *v14; // r9
  __int64 v15; // r10
  void *v16; // r11
  int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax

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
  if ( v17 == 4 )
  {
    if ( IsSaVirtualIfTunneled || v13 == 4 || v13 == 41 )
    {
      v18 = IPSecInboundVerifyPacketOnDetunnelingV4(v16, v15, a6, a7);
      goto LABEL_13;
    }
LABEL_4:
    v11 = -1070202875;
LABEL_18:
    v19 = WfpReportSysErrorAsNtStatus(v9, (int)"IPSecInboundVerifyPacketOnDetunneling", v11);
    goto LABEL_19;
  }
  if ( !IsSaVirtualIfTunneled && v13 != 41 )
    goto LABEL_4;
  v18 = IPSecInboundVerifyPacketOnDetunnelingV6(v16, v14);
LABEL_13:
  v19 = v18;
  if ( !v18 )
  {
    v20 = *(_QWORD *)(a7 + 976);
    if ( !v20 || !a3 || v20 == a3 )
    {
LABEL_19:
      if ( !v19 )
        return v19;
      goto LABEL_20;
    }
    goto LABEL_17;
  }
LABEL_20:
  _InterlockedIncrement(&dword_1C01CBC3C);
  if ( v19 )
    WfpReportErrorIPSec(v19, (int)"IPSecInboundVerifyPacketOnDetunneling");
  return v19;
}
