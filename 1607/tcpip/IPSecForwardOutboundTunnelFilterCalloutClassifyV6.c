/*
 * XREFs of IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C0203210
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpNlShimMarshalForwardFields @ 0x1C0142910 (WfpNlShimMarshalForwardFields.c)
 *     IPSecOutboundForwardDoTunnelProcessing @ 0x1C0204188 (IPSecOutboundForwardDoTunnelProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C02042E4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPsecDerefFwdState @ 0x1C020D4FC (IPsecDerefFwdState.c)
 */

__int64 __fastcall IPSecForwardOutboundTunnelFilterCalloutClassifyV6(
        __int16 *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  __int64 v7; // rbx
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-E0h]
  __int64 v13; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v14; // [rsp+58h] [rbp-A8h] BYREF
  int v15; // [rsp+5Ch] [rbp-A4h]
  _BYTE *v16; // [rsp+60h] [rbp-A0h]
  _BYTE v17[96]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v18[224]; // [rsp+D0h] [rbp-30h] BYREF

  v7 = 0LL;
  v13 = 0LL;
  memset(v17, 0, sizeof(v17));
  if ( !a1 )
  {
    WfpNlShimMarshalForwardFields(*(_DWORD **)(a2 + 8), (__int64)v18);
    v15 = 14;
    v14 = 10;
    a1 = &v14;
    v16 = v18;
  }
  result = IPSecOutboundForwardDoTunnelProcessing(41LL, a3, a1);
  if ( (_BYTE)result )
  {
    do
    {
      result = IPSecOutboundTunnelFilterCalloutClassifyCommon(
                 (_DWORD)a1,
                 a2,
                 (_DWORD)a3,
                 a5,
                 v12,
                 (__int64)&v13,
                 (__int64)v17,
                 (__int64)&off_1C019E588,
                 (__int64)a7);
      if ( *a7 != 4098 )
        break;
      a3 = (_QWORD *)*a3;
    }
    while ( a3 );
    v7 = v13;
  }
  else
  {
    *a7 = 4098;
  }
  if ( v7 )
    return IPsecDerefFwdState(v7);
  return result;
}
