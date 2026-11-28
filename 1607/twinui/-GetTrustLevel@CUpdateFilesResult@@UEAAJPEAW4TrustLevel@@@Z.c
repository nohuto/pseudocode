/*
 * XREFs of ?GetTrustLevel@CUpdateFilesResult@@UEAAJPEAW4TrustLevel@@@Z @ 0x1801E2C40
 * Callers:
 *     ?GetTrustLevel@CShellExperienceManagerFactory@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x1801E1D00 (-GetTrustLevel@CShellExperienceManagerFactory@@WGA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CStartExperienceManager@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1801E2030 (-GetTrustLevel@CStartExperienceManager@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CStartExperienceManager@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x1801E2040 (-GetTrustLevel@CStartExperienceManager@@WDI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CJumpViewExperienceManager@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1801E2600 (-GetTrustLevel@CJumpViewExperienceManager@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CSoftLandingExperienceManager@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1801E2730 (-GetTrustLevel@CSoftLandingExperienceManager@@WDA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CSoftLandingExperienceManager@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x1801E2740 (-GetTrustLevel@CSoftLandingExperienceManager@@WEA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CPenWorkspaceExperienceManager@@WEI@EAAJPEAW4TrustLevel@@@Z @ 0x1801E2A30 (-GetTrustLevel@CPenWorkspaceExperienceManager@@WEI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CCachedFileUpdateManager@@W7EAAJPEAW4TrustLevel@@@Z @ 0x1801E8CE0 (-GetTrustLevel@CCachedFileUpdateManager@@W7EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CCachedFileUpdateManager@@WBDI@EAAJPEAW4TrustLevel@@@Z @ 0x1801E8CF0 (-GetTrustLevel@CCachedFileUpdateManager@@WBDI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1801E8D00 (-GetTrustLevel@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAW4TrustLev.c)
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x1801EAD00 (-GetTrustLevel@CShellExperienceDispatcher@@WIA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x1801EAD10 (-GetTrustLevel@CShellExperienceDispatcher@@WII@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CPenWorkspaceExperienceManager@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x1801EAD20 (-GetTrustLevel@CPenWorkspaceExperienceManager@@WCI@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUpdateFilesResult::GetTrustLevel(CUpdateFilesResult *this, enum TrustLevel *a2)
{
  *a2 = FullTrust;
  return 0LL;
}
