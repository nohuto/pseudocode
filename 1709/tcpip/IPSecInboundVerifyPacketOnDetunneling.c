/*
 * XREFs of IPSecInboundVerifyPacketOnDetunneling @ 0x1C0186C9C
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C003D080 (IpSecTlPacketsInProcessing.c)
 *     IPsecReceiveSecureNbl @ 0x1C01891F0 (IPsecReceiveSecureNbl.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C022CCBC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecInboundVerifyPacketOnDetunnelingV4 @ 0x1C0225D1C (IPSecInboundVerifyPacketOnDetunnelingV4.c)
 *     IPSecInboundVerifyPacketOnDetunnelingV6 @ 0x1C0225D80 (IPSecInboundVerifyPacketOnDetunnelingV6.c)
 *     IPSecGetIPVersionFromSadbSa @ 0x1C022A01C (IPSecGetIPVersionFromSadbSa.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C022A310 (IPSecIsSaVirtualIfTunneled.c)
 */

__int64 __fastcall IPSecInboundVerifyPacketOnDetunneling(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7)
{
  int IPVersionFromSadbSa; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  int v13; // r10d
  int v14; // r8d
  int IsSaVirtualIfTunneled; // eax
  int v16; // r8d
  void *v17; // r11
  int v18; // r10d
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rax

  IPVersionFromSadbSa = IPSecGetIPVersionFromSadbSa(a7);
  if ( v13 != IPVersionFromSadbSa )
  {
LABEL_17:
    v14 = -1070202877;
    goto LABEL_18;
  }
  if ( a5 != 4 && a5 != 41 )
    goto LABEL_4;
  IsSaVirtualIfTunneled = IPSecIsSaVirtualIfTunneled(v11, v10, a5, v12);
  if ( v18 == 4 )
  {
    if ( IsSaVirtualIfTunneled || v16 == 4 || v16 == 41 )
    {
      v19 = IPSecInboundVerifyPacketOnDetunnelingV4(a2, v17, a6, a7);
      goto LABEL_13;
    }
LABEL_4:
    v14 = -1070202875;
LABEL_18:
    v20 = WfpReportSysErrorAsNtStatus(v11, (int)"IPSecInboundVerifyPacketOnDetunneling", v14);
    goto LABEL_19;
  }
  if ( !IsSaVirtualIfTunneled && v16 != 41 )
    goto LABEL_4;
  v19 = IPSecInboundVerifyPacketOnDetunnelingV6(a2, v17);
LABEL_13:
  v20 = v19;
  if ( !v19 )
  {
    v21 = *(_QWORD *)(a7 + 1048);
    if ( !v21 || !a3 || v21 == a3 )
    {
LABEL_19:
      if ( !v20 )
        return v20;
      goto LABEL_20;
    }
    goto LABEL_17;
  }
LABEL_20:
  _InterlockedIncrement(&dword_1C01F2CBC);
  if ( v20 )
    WfpReportErrorIPSec(v20, "IPSecInboundVerifyPacketOnDetunneling");
  return v20;
}
