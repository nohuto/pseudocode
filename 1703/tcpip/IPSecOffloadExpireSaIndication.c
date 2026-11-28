/*
 * XREFs of IPSecOffloadExpireSaIndication @ 0x1C021DC6C
 * Callers:
 *     IPSecExpireInboundSa @ 0x1C021B690 (IPSecExpireInboundSa.c)
 * Callees:
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C0180344 (IPsecFindAndDeleteSaFromSaList.c)
 */

__int64 __fastcall IPSecOffloadExpireSaIndication(__int64 a1, __int64 a2)
{
  IPsecFindAndDeleteSaFromSaList(a1, a2);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_44110c26f25e3669cea72d3f02511d6e_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return IPSecClearSaOffload(a1, 4LL);
}
