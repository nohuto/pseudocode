/*
 * XREFs of IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0213EAC
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0213854 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0213AA8 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C0214468 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSaSoftLifetimeLimitHit @ 0x1C0214DF8 (IPSecSaSoftLifetimeLimitHit.c)
 *     IPSecCheckLifetime @ 0x1C021AB1C (IPSecCheckLifetime.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x1C021BF98 (IPSecSaHardLifetimeLimitHit.c)
 */

__int64 __fastcall IPSecDoLifeTimeRelatedPacketProcessing(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v7; // edi
  PDEVICE_OBJECT v8; // rcx
  int v9; // eax

  v4 = a1 + 368;
  if ( !(unsigned int)IPSecCheckLifetime(a1 + 368, a1 + 128) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_6124a16b9692396a483d79d915b78dc8_Traceguids, a1);
    }
    IPSecSaSoftLifetimeLimitHit(a1, a2);
  }
  v7 = IPSecCheckLifetime(v4, a1 + 152);
  if ( !v7 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_6c69ed9a84b5353cb589c77a169c365d_Traceguids);
        v8 = WPP_GLOBAL_Control;
      }
      if ( v8 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)v8 + 41) >= 4u
        && (*((_DWORD *)v8 + 11) & 0x8000) != 0 )
      {
        WPP_SF_q(*((_QWORD *)v8 + 3), 0xEu, (__int64)&WPP_6124a16b9692396a483d79d915b78dc8_Traceguids, a1);
      }
    }
    IPSecSaHardLifetimeLimitHit(a1);
  }
  v9 = *(_DWORD *)(a1 + 464);
  if ( (v9 & 2) == 0 && (v9 & 0x100) == 0 )
    IPSecHandlePossibleUdpIdle(a1, a2, a3);
  return v7;
}
