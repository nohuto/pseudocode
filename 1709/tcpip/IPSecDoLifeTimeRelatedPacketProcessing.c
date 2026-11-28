/*
 * XREFs of IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C02255E0
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0224F18 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C02251DC (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C0225BA4 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSaSoftLifetimeLimitHit @ 0x1C0226918 (IPSecSaSoftLifetimeLimitHit.c)
 *     IPSecCheckLifetime @ 0x1C0228FA4 (IPSecCheckLifetime.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x1C022A4F4 (IPSecSaHardLifetimeLimitHit.c)
 */

__int64 __fastcall IPSecDoLifeTimeRelatedPacketProcessing(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v7; // edi
  int v8; // eax

  v4 = a1 + 408;
  if ( !(unsigned int)IPSecCheckLifetime(a1 + 408, a1 + 128) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x13u,
        (__int64)&WPP_69a1dd75cf7539a20d929cb5b8c2222b_Traceguids,
        a1);
    }
    IPSecSaSoftLifetimeLimitHit(a1, a2);
  }
  v7 = IPSecCheckLifetime(v4, a1 + 152);
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_677685bfc16d3569170e83a502282e0e_Traceguids);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_69a1dd75cf7539a20d929cb5b8c2222b_Traceguids,
          a1);
      }
    }
    IPSecSaHardLifetimeLimitHit(a1);
  }
  v8 = *(_DWORD *)(a1 + 504);
  if ( (v8 & 2) == 0 && (v8 & 0x100) == 0 )
    IPSecHandlePossibleUdpIdle(a1, a2, a3);
  return v7;
}
