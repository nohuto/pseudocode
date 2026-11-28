/*
 * XREFs of ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x18005EA68
 * Callers:
 *     _dynamic_initializer_for__c_XboxGamesAppId__ @ 0x180004200 (_dynamic_initializer_for__c_XboxGamesAppId__.c)
 *     ?GetTemplateContent@CSystemToastPrompt@@UEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x18033AB80 (-GetTemplateContent@CSystemToastPrompt@@UEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x18033B400 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803B758C (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 *     ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x1803C0BF8 (-ShowToast@@YAJPEBG0PEAU-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEA.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1804049E0 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 *     _lambda_f6718bc7b5d3fcbc3850de7a77f87902_::operator() @ 0x18043C33C (_lambda_f6718bc7b5d3fcbc3850de7a77f87902_--operator().c)
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x18043D270 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::StringReference::StringReference(
        Windows::Internal::StringReference *this,
        const wchar_t (*stringRef)[50])
{
  if ( WindowsCreateStringReference((PCWSTR)stringRef, 0x31u, &this->_header, &this->_hstring) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
}
