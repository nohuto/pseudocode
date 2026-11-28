/*
 * XREFs of WfpCacheIpsecStateOnDiscard @ 0x1C0176378
 * Callers:
 *     WfpInTransportShimV4Discard @ 0x1C00354C4 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C0078FD8 (WfpInTransportShimV6Discard.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00C4B3C (ProcessInboundTransportLayerClassify.c)
 *     IpSecProcessInboundSecureDiscardedPacket @ 0x1C0176200 (IpSecProcessInboundSecureDiscardedPacket.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     GetTupleKey @ 0x1C0139420 (GetTupleKey.c)
 *     WfpGetTuplePacketHash @ 0x1C013C58C (WfpGetTuplePacketHash.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C014EBA0 (WfpAleInsertTupleStateEntry.c)
 *     IPsecDestroyAleDiscardState @ 0x1C01758D4 (IPsecDestroyAleDiscardState.c)
 */

void *__fastcall WfpCacheIpsecStateOnDiscard(
        __int16 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7,
        unsigned int a8,
        _QWORD *a9)
{
  BOOL v13; // edi
  void *result; // rax
  char Buf1[40]; // [rsp+40h] [rbp-48h] BYREF

  v13 = *(_DWORD *)a9 == 3;
  if ( a7 )
    WfpGetTuplePacketHash(a7, a4, a8, a9 + 18);
  GetTupleKey(a1, **(_DWORD ***)(a2 + 16), a3, a4, a5, a6, v13, Buf1);
  result = (void *)WfpAleInsertTupleStateEntry(Buf1, a9);
  if ( result )
    return IPsecDestroyAleDiscardState((void **)a9);
  return result;
}
