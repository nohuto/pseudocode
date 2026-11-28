/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@UEAAJPEAW4TrustLevel@@@Z @ 0x180017390
 * Callers:
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x180016020 (-GetTrustLevel@CProtocolActivatedEventArgs@@WEA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WEI@EAAJPEAW4TrustLevel@@@Z @ 0x180016030 (-GetTrustLevel@CProtocolActivatedEventArgs@@WEI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WFA@EAAJPEAW4TrustLevel@@@Z @ 0x180016040 (-GetTrustLevel@CProtocolActivatedEventArgs@@WFA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x180016050 (-GetTrustLevel@CProtocolActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x180016060 (-GetTrustLevel@CProtocolActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x180016070 (-GetTrustLevel@CProtocolActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WLA@EAAJPEAW4TrustLevel@@@Z @ 0x180016080 (-GetTrustLevel@CProtocolActivatedEventArgs@@WLA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@W7EAAJPEAW4TrustLevel@@@Z @ 0x1800173A0 (-GetTrustLevel@CLaunchActivatedEventArgs@@W7EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1800173B0 (-GetTrustLevel@CProtocolActivatedEventArgs@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1800173C0 (-GetTrustLevel@CLaunchActivatedEventArgs@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WFI@EAAJPEAW4TrustLevel@@@Z @ 0x1800173D0 (-GetTrustLevel@CLaunchActivatedEventArgs@@WFI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x1800173E0 (-GetTrustLevel@CLaunchActivatedEventArgs@@WGA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WGI@EAAJPEAW4TrustLevel@@@Z @ 0x1800173F0 (-GetTrustLevel@CLaunchActivatedEventArgs@@WGI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x180017400 (-GetTrustLevel@CLaunchActivatedEventArgs@@WHA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x180017410 (-GetTrustLevel@CLaunchActivatedEventArgs@@WLI@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(CProtocolActivatedEventArgs *this, enum TrustLevel *a2)
{
  *a2 = PartialTrust;
  return 0LL;
}
