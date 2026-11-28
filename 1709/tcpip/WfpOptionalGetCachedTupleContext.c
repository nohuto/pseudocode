/*
 * XREFs of WfpOptionalGetCachedTupleContext @ 0x1C01434D4
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C022E428 (IPSecProcessClearTextOnInboundTransportFilter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     GetTupleKey @ 0x1C013EFA0 (GetTupleKey.c)
 *     HandOffAuthFwIpsecStateToAleEntry @ 0x1C013F0CC (HandOffAuthFwIpsecStateToAleEntry.c)
 *     WfpGetTuplePacketHash @ 0x1C0143268 (WfpGetTuplePacketHash.c)
 *     WfpAleDestroyTupleEntry @ 0x1C015830C (WfpAleDestroyTupleEntry.c)
 *     WfpAleGetTupleStateEntry @ 0x1C01584D0 (WfpAleGetTupleStateEntry.c)
 */

__int64 __fastcall WfpOptionalGetCachedTupleContext(
        __int64 a1,
        int a2,
        __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 a8,
        unsigned int a9,
        int a10)
{
  __int64 v12; // [rsp+48h] [rbp-40h] BYREF
  char Buf1[40]; // [rsp+50h] [rbp-38h] BYREF

  GetTupleKey(a3, a6, a7, a2, a4, a5, a10, Buf1);
  WfpGetTuplePacketHash(a8, a2, a9, &v12);
  WfpAleGetTupleStateEntry(Buf1);
  return WfpAleDestroyTupleEntry(0LL);
}
