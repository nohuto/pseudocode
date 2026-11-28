/*
 * XREFs of IPsecCompareExplicitCred @ 0x1C0233C08
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C022EE58 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C023344C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WPP_SF_qq @ 0x1C018BF8C (WPP_SF_qq.c)
 */

__int64 __fastcall IPsecCompareExplicitCred(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax

  result = 1LL;
  if ( !a1 )
  {
    if ( !a2 )
      return result;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_6dc1e8fd56c03ddf5decd577cf8ea44b_Traceguids);
    }
    return 0LL;
  }
  if ( (((a4 | a3) & 0x100000) != 0 || a2) && a2 != a1 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x13u,
        (__int64)&WPP_6dc1e8fd56c03ddf5decd577cf8ea44b_Traceguids,
        a1,
        a2);
    }
    return 0LL;
  }
  return result;
}
