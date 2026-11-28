/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18044FF8C
 * Callers:
 *     ?GetTemplateContent@CSystemToastPrompt@@UEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180450400 (-GetTemplateContent@CSystemToastPrompt@@UEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x180450D10 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 *     ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x1804DEFE8 (-ShowToast@@YAJPEBG0PEAU-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEA.c)
 *     ??$CreateAndShowNotification@V_lambda_242fa5890953ff3568d67483eda05024_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@311PEAUSOFTLANDING_BUTTON@1234@4111AEBV_lambda_242fa5890953ff3568d67483eda05024_@@@Z @ 0x180510268 (--$CreateAndShowNotification@V_lambda_242fa5890953ff3568d67483eda05024_@@@@YAJAEBUSOFTLANDING_NO.c)
 *     ??$CreateAndShowNotification@V_lambda_2d938a7f55348663e56dee92a219caa2_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@311PEAUSOFTLANDING_BUTTON@1234@4111AEBV_lambda_2d938a7f55348663e56dee92a219caa2_@@@Z @ 0x1805104D4 (--$CreateAndShowNotification@V_lambda_2d938a7f55348663e56dee92a219caa2_@@@@YAJAEBUSOFTLANDING_NO.c)
 *     ??$CreateAndShowNotification@V_lambda_58c0e67ab4e50f3faf7a409dc7f3b0c7_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@311PEAUSOFTLANDING_BUTTON@1234@4111AEBV_lambda_58c0e67ab4e50f3faf7a409dc7f3b0c7_@@@Z @ 0x180510740 (--$CreateAndShowNotification@V_lambda_58c0e67ab4e50f3faf7a409dc7f3b0c7_@@@@YAJAEBUSOFTLANDING_NO.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1805164A0 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z @ 0x18051F204 (-_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z.c)
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x18053C82C (-ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_50ac103f_d235_4598_bbef_98fe4d1a3ad4, a2);
}
