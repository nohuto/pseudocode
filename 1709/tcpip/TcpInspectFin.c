/*
 * XREFs of TcpInspectFin @ 0x1C0003B20
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpAllowFin @ 0x1C0003BCC (TcpAllowFin.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     WfpOptionalInitializeEndpoint @ 0x1C009FE28 (WfpOptionalInitializeEndpoint.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall TcpInspectFin(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax
  int v4; // ebp
  int v5; // edi
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  v2 = *(_QWORD *)(a1 + 664);
  result = WfpOptionalInitializeEndpoint(v2);
  v4 = result;
  if ( (int)result < 0 )
  {
    v5 = 0;
  }
  else
  {
    result = WfpStreamInspectRemoteDisconnect(v2, 0LL);
    v5 = result;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
    result = McTemplateK0ppqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&INET_INSPECT,
               (unsigned int)&v6,
               a1,
               v2,
               6,
               v5,
               v4,
               a1,
               0LL);
  if ( v5 == 1 )
  {
    TcpDereferenceTcb(a1);
    return TcpAllowFin(a1);
  }
  else if ( v5 )
  {
    *(_DWORD *)(a1 + 116) |= 0x40u;
  }
  else
  {
    *(_DWORD *)(a1 + 116) |= 0x400u;
    TcpAbortTcbDelivery(a1, 3221225506LL);
    return TcpDereferenceTcb(a1);
  }
  return result;
}
