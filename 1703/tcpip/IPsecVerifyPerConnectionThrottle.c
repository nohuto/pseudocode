/*
 * XREFs of IPsecVerifyPerConnectionThrottle @ 0x1C0210BDC
 * Callers:
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C0210AEC (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 *     IPsecHandleSALookupFailure @ 0x1C0211CFC (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C007AC98 (WfpGetTickCount.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 */

__int64 __fastcall IPsecVerifyPerConnectionThrottle(__int64 a1)
{
  unsigned __int64 TickCount; // rax
  __int64 v3; // r8

  if ( !a1 )
    return 1LL;
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 152), 0LL);
  TickCount = WfpGetTickCount();
  if ( TickCount - v3 >= 0x7D0 )
    return 1LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_6124a16b9692396a483d79d915b78dc8_Traceguids);
  }
  return 0LL;
}
