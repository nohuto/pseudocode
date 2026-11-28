/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@UEAAJPEAW4TrustLevel@@@Z @ 0x1800182C0
 * Callers:
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180046150 (-GetTrustLevel@CProtocolActivatedEventArgs@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x180046160 (-GetTrustLevel@CProtocolActivatedEventArgs@@WEA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WEI@EAAJPEAW4TrustLevel@@@Z @ 0x180046170 (-GetTrustLevel@CProtocolActivatedEventArgs@@WEI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WFA@EAAJPEAW4TrustLevel@@@Z @ 0x180046180 (-GetTrustLevel@CProtocolActivatedEventArgs@@WFA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WFI@EAAJPEAW4TrustLevel@@@Z @ 0x180046190 (-GetTrustLevel@CProtocolActivatedEventArgs@@WFI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x1800461A0 (-GetTrustLevel@CProtocolActivatedEventArgs@@WGA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WLA@EAAJPEAW4TrustLevel@@@Z @ 0x1800461B0 (-GetTrustLevel@CProtocolActivatedEventArgs@@WLA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x1800461C0 (-GetTrustLevel@CProtocolActivatedEventArgs@@WLI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WMA@EAAJPEAW4TrustLevel@@@Z @ 0x1800461D0 (-GetTrustLevel@CProtocolActivatedEventArgs@@WMA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WMI@EAAJPEAW4TrustLevel@@@Z @ 0x1800461E0 (-GetTrustLevel@CProtocolActivatedEventArgs@@WMI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@W7EAAJPEAW4TrustLevel@@@Z @ 0x1800473C0 (-GetTrustLevel@CLaunchActivatedEventArgs@@W7EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1800473D0 (-GetTrustLevel@CLaunchActivatedEventArgs@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1800473E0 (-GetTrustLevel@CLaunchActivatedEventArgs@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1800473F0 (-GetTrustLevel@CLaunchActivatedEventArgs@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x180047400 (-GetTrustLevel@CLaunchActivatedEventArgs@@WHA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x180047410 (-GetTrustLevel@CLaunchActivatedEventArgs@@WHI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x180047420 (-GetTrustLevel@CLaunchActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x180047430 (-GetTrustLevel@CLaunchActivatedEventArgs@@WII@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x180047440 (-GetTrustLevel@CLaunchActivatedEventArgs@@WLI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WMA@EAAJPEAW4TrustLevel@@@Z @ 0x180047450 (-GetTrustLevel@CLaunchActivatedEventArgs@@WMA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WNI@EAAJPEAW4TrustLevel@@@Z @ 0x180047460 (-GetTrustLevel@CLaunchActivatedEventArgs@@WNI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WOA@EAAJPEAW4TrustLevel@@@Z @ 0x180047470 (-GetTrustLevel@CLaunchActivatedEventArgs@@WOA@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(CProtocolActivatedEventArgs *this, enum TrustLevel *a2)
{
  *a2 = PartialTrust;
  return 0LL;
}
