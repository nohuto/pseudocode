/*
 * XREFs of ?GetTrustLevel@CUpdateFilesResult@@UEAAJPEAW4TrustLevel@@@Z @ 0x1800CDCF0
 * Callers:
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x1801283F0 (-GetTrustLevel@CShellExperienceDispatcher@@WIA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x180128400 (-GetTrustLevel@CShellExperienceDispatcher@@WII@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x180128410 (-GetTrustLevel@CShellExperienceDispatcher@@WJI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CShellExperienceManagerFactory@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x18012F9D0 (-GetTrustLevel@CShellExperienceManagerFactory@@WGA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x18012FB10 (-GetTrustLevel@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAW4TrustLev.c)
 *     ?GetTrustLevel@CStartExperienceManager@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x18012FD50 (-GetTrustLevel@CStartExperienceManager@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CStartExperienceManager@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x18012FD60 (-GetTrustLevel@CStartExperienceManager@@WDI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CJumpViewExperienceManager@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1801300C0 (-GetTrustLevel@CJumpViewExperienceManager@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CSoftLandingExperienceManager@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x180130440 (-GetTrustLevel@CSoftLandingExperienceManager@@WDA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CSoftLandingExperienceManager@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x180130450 (-GetTrustLevel@CSoftLandingExperienceManager@@WEA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CPenWorkspaceExperienceManager@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x180130700 (-GetTrustLevel@CPenWorkspaceExperienceManager@@WCI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CPenWorkspaceExperienceManager@@WEI@EAAJPEAW4TrustLevel@@@Z @ 0x180130710 (-GetTrustLevel@CPenWorkspaceExperienceManager@@WEI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CCachedFileUpdateManager@@W7EAAJPEAW4TrustLevel@@@Z @ 0x180135850 (-GetTrustLevel@CCachedFileUpdateManager@@W7EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CCachedFileUpdateManager@@WBDI@EAAJPEAW4TrustLevel@@@Z @ 0x180135860 (-GetTrustLevel@CCachedFileUpdateManager@@WBDI@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUpdateFilesResult::GetTrustLevel(AppResizeAcc *this, ProviderOptions *retVal)
{
  *retVal = ProviderOptions_ServerSideProvider;
  return 0LL;
}
