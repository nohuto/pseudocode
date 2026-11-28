/*
 * XREFs of IPSecSaSoftLifetimeLimitHit @ 0x1C0226918
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C02255E0 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     IPSecRekeySa @ 0x1C0237340 (IPSecRekeySa.c)
 */

__int64 __fastcall IPSecSaSoftLifetimeLimitHit(__int64 a1, __int64 a2)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_69a1dd75cf7539a20d929cb5b8c2222b_Traceguids);
  }
  return IPSecRekeySa(a1, a2);
}
