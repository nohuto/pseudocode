/*
 * XREFs of ?get_CanSelectMultiple@AccessibleElementBase@@UEAAJPEAH@Z @ 0x1800CDCC0
 * Callers:
 *     ?GetTrustLevel@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180128900 (-GetTrustLevel@-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@.c)
 *     ?GetTrustLevel@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAJPEAW4TrustLevel@@@Z @ 0x18012A0D0 (-GetTrustLevel@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAJPEAW4TrustLev.c)
 *     ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x18012A0E0 (-GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WJA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetValue@DesktopAppXExecuteCommandBase@@WFI@EAAJPEAW4AHE_TYPE@@@Z @ 0x18012AF30 (-GetValue@DesktopAppXExecuteCommandBase@@WFI@EAAJPEAW4AHE_TYPE@@@Z.c)
 *     ?GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x18012DA10 (-GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJ.c)
 *     ?GetTrustLevel@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x18012E2D0 (-GetTrustLevel@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WHI@EAAJPEAW4TrustLevel@@@.c)
 *     ?GetTrustLevel@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x18012E2E0 (-GetTrustLevel@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@.c)
 *     ?GetTrustLevel@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAW4TrustLevel@@@Z @ 0x18012E2F0 (-GetTrustLevel@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEA.c)
 *     ?GetTrustLevel@CContactPostActivatedEventArgs@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x18012EC20 (-GetTrustLevel@CContactPostActivatedEventArgs@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CPlayToTarget@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x18012EC30 (-GetTrustLevel@CPlayToTarget@@WCI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CPlayToTarget@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x180136FE0 (-GetTrustLevel@CPlayToTarget@@WDA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x180136FF0 (-GetTrustLevel@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@App.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AccessibleElementBase::get_CanSelectMultiple(CProximityShareOperation *this, TrustLevel *trustLvl)
{
  *trustLvl = BaseTrust;
  return 0LL;
}
