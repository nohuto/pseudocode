/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@UEAAJPEAW4TrustLevel@@@Z @ 0x180043CA0
 * Callers:
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180042DE0 (-GetTrustLevel@CProtocolActivatedEventArgs@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x180042DF0 (-GetTrustLevel@CProtocolActivatedEventArgs@@WEA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WEI@EAAJPEAW4TrustLevel@@@Z @ 0x180042E00 (-GetTrustLevel@CProtocolActivatedEventArgs@@WEI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WFA@EAAJPEAW4TrustLevel@@@Z @ 0x180042E10 (-GetTrustLevel@CProtocolActivatedEventArgs@@WFA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WFI@EAAJPEAW4TrustLevel@@@Z @ 0x180042E20 (-GetTrustLevel@CProtocolActivatedEventArgs@@WFI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x180042E30 (-GetTrustLevel@CProtocolActivatedEventArgs@@WGA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x180042E40 (-GetTrustLevel@CProtocolActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WLA@EAAJPEAW4TrustLevel@@@Z @ 0x180042E50 (-GetTrustLevel@CProtocolActivatedEventArgs@@WLA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x180042E60 (-GetTrustLevel@CProtocolActivatedEventArgs@@WLI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WMA@EAAJPEAW4TrustLevel@@@Z @ 0x180042E70 (-GetTrustLevel@CProtocolActivatedEventArgs@@WMA@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(CProtocolActivatedEventArgs *this, enum TrustLevel *a2)
{
  *a2 = PartialTrust;
  return 0LL;
}
