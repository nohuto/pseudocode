/*
 * XREFs of IPSecNlSendTunnelIcmpError @ 0x1C020C70C
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C0175F40 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C00A0184 (IPSecGetReferenceObjectFromClientInfo.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x1C0179E28 (IPSecGetProviderContextFromClientInfo.c)
 */

__int64 __fastcall IPSecNlSendTunnelIcmpError(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v8; // rbx
  volatile signed __int32 *ReferenceObjectFromClientInfo; // r15
  __int64 v10; // rcx
  __int64 ProviderContextFromClientInfo; // rax
  __int64 v12; // rsi
  int v13; // eax
  __int64 v14; // rcx
  _QWORD v16[28]; // [rsp+38h] [rbp-D0h] BYREF

  v8 = 0LL;
  memset(v16, 0, 0xD8uLL);
  ReferenceObjectFromClientInfo = (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(
                                                               (__int64)&gIPSecNPIClientInfo,
                                                               a3);
  if ( RoReferenceEx(ReferenceObjectFromClientInfo) )
  {
    ProviderContextFromClientInfo = IPSecGetProviderContextFromClientInfo((__int64)&gIPSecNPIClientInfo, a3);
    v16[0] = a1;
    v12 = ProviderContextFromClientInfo;
    if ( a3 )
    {
      LOWORD(v16[7]) = 58;
      v16[19] = a2 + 8;
    }
    else
    {
      LOWORD(v16[7]) = 1;
      v16[19] = a2 + 12;
    }
    LODWORD(v16[18]) = 0;
    LODWORD(v16[21]) = 1;
    LOWORD(v16[6]) = -1;
    LOWORD(v16[26]) = 1027;
    if ( a3 )
      LOWORD(v16[26]) = 2;
    HIDWORD(v16[26]) = _byteswap_ulong(a4);
    NetioReferenceNetBufferList(a1);
    *(_QWORD *)(a1 + 144) = 0LL;
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v12 + 8) + 40LL))(*(_QWORD *)v12, v16);
    if ( v13 )
      v8 = WfpReportSysErrorAsNtStatus(v14, (int)"GenerateControlMessage", v13);
    if ( _InterlockedExchangeAdd(ReferenceObjectFromClientInfo, 0xFFFFFFFE) == 3 )
      NmrClientDetachProviderComplete(*(HANDLE *)(v12 + 16));
  }
  else
  {
    v8 = WfpReportAppErrorAsNtStatus(v10, (int)"IPSecNlSendTunnelIcmpError", -1073741823);
  }
  if ( v8 )
    WfpReportErrorIPSec(v8, (int)"IPSecNlSendTunnelIcmpError");
  return v8;
}
