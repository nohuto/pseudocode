/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180173860
 * Callers:
 *     ?GetCategoryHistory@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801714A0 (-GetCategoryHistory@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJPEAPEAUIInspect.c)
 *     ?GetHistory@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180171D40 (-GetHistory@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180171E50 (-GetNamedValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?GetPossibleValues@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180172100 (-GetPossibleValues@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPE.c)
 *     ?GetRecentHistory@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18017242C (-GetRecentHistory@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectab.c)
 *     ?GetValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180172AE0 (-GetValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180172D60 (-GetValue@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAPEAUIIns.c)
 *     ?SetValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801738B0 (-SetValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180173AF0 (-SetValue@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAUHSTRING.c)
 *     ?_GetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@SAJPEAK@Z @ 0x180173D04 (-_GetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@SAJPEAK@Z.c)
 *     ?_InitializeLockScreenInterfaces@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180173E04 (-_InitializeLockScreenInterfaces@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?_SetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@AEAAJK@Z @ 0x180173FF0 (-_SetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@AEAAJK@Z.c)
 *     ?get_IsEnabled@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180174160 (-get_IsEnabled@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801741E0 (-get_IsEnabled@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180174260 (-get_IsSetByGroupPolicy@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x180177C88 (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1800E79A8 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx

  v6 = (unsigned int)a4;
  wil::details::ReportFailure_HrMsg();
  return v6;
}
