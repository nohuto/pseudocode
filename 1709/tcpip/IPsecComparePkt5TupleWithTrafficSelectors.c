/*
 * XREFs of IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C0233CC0
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C003D080 (IpSecTlPacketsInProcessing.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C0187A20 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x1C0187C88 (IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C023344C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     IPsecComparePkt5TupleWithTrafficSelector @ 0x1C018D8E4 (IPsecComparePkt5TupleWithTrafficSelector.c)
 */

__int64 __fastcall IPsecComparePkt5TupleWithTrafficSelectors(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  unsigned int v4; // ebp
  int v8; // r14d
  unsigned __int16 v9; // di
  __int64 v10; // r15
  unsigned int v11; // ebx
  unsigned int v12; // ebp
  unsigned __int16 v13; // di
  __int64 v14; // rsi
  __int64 v16; // [rsp+60h] [rbp+8h]

  v16 = a1;
  v4 = *(_DWORD *)(a3 + 4);
  v8 = 0;
  v9 = 0;
  if ( !v4 )
    return 0;
  v10 = *(_QWORD *)(a3 + 8);
  v11 = 1;
  while ( !(unsigned int)IPsecComparePkt5TupleWithTrafficSelector(a1, a2, v10 + 44LL * v9, 1, a4) )
  {
    a1 = v16;
    if ( ++v9 >= v4 )
      return 0;
  }
  v12 = *(_DWORD *)(a3 + 16);
  v13 = 0;
  if ( v12 )
  {
    v14 = *(_QWORD *)(a3 + 24);
    do
    {
      v8 = IPsecComparePkt5TupleWithTrafficSelector(v16, a2, v14 + 44LL * v13, 0, a4);
      if ( v8 )
        break;
      ++v13;
    }
    while ( v13 < v12 );
  }
  if ( !v8 )
    return 0;
  return v11;
}
