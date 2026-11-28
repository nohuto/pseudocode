/*
 * XREFs of IPSecNlSendTunnelIcmpError @ 0x1C01FB5D0
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C01690F0 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C00914E4 (IPSecGetReferenceObjectFromClientInfo.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x1C016CF90 (IPSecGetProviderContextFromClientInfo.c)
 */

__int64 __fastcall IPSecNlSendTunnelIcmpError(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v7; // rbx
  volatile signed __int32 *ReferenceObjectFromClientInfo; // r15
  __int64 v10; // rcx
  __int64 ProviderContextFromClientInfo; // rsi
  int v12; // eax
  __int64 v13; // rcx
  _QWORD v15[28]; // [rsp+38h] [rbp-D0h] BYREF

  v7 = 0LL;
  memset(v15, 0, 216);
  ReferenceObjectFromClientInfo = (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(
                                                               (__int64)&gIPSecNPIClientInfo,
                                                               a3);
  if ( RoReferenceEx(ReferenceObjectFromClientInfo) )
  {
    v15[0] = a1;
    ProviderContextFromClientInfo = IPSecGetProviderContextFromClientInfo((__int64)&gIPSecNPIClientInfo, a3);
    if ( a3 )
    {
      LOWORD(v15[7]) = 58;
      v15[19] = a2 + 8;
    }
    else
    {
      LOWORD(v15[7]) = 1;
      v15[19] = a2 + 12;
    }
    LODWORD(v15[18]) = 0;
    LODWORD(v15[21]) = 1;
    LOWORD(v15[6]) = -1;
    LOWORD(v15[26]) = 1027;
    if ( a3 )
      LOWORD(v15[26]) = 2;
    HIDWORD(v15[26]) = _byteswap_ulong(a4);
    NetioReferenceNetBufferList(a1, 1LL);
    *(_QWORD *)(a1 + 144) = 0LL;
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(ProviderContextFromClientInfo + 8) + 40LL))(
            *(_QWORD *)ProviderContextFromClientInfo,
            v15);
    if ( v12 )
      v7 = WfpReportSysErrorAsNtStatus(v13, (int)"GenerateControlMessage", v12);
    if ( _InterlockedExchangeAdd(ReferenceObjectFromClientInfo, 0xFFFFFFFE) == 3 )
      NmrClientDetachProviderComplete(*(HANDLE *)(ProviderContextFromClientInfo + 16));
  }
  else
  {
    v7 = WfpReportAppErrorAsNtStatus(v10, (int)"IPSecNlSendTunnelIcmpError", -1073741823);
  }
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPSecNlSendTunnelIcmpError");
  return v7;
}
