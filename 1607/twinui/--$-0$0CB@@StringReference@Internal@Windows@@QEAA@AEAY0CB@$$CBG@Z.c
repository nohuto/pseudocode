/*
 * XREFs of ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x180156CC8
 * Callers:
 *     ?GetPropertyValueStaticInterface@CInputDialExperienceManager@@AEAAJPEAPEAUIPropertyValueStatics@Foundation@Windows@@@Z @ 0x18010F5D0 (-GetPropertyValueStaticInterface@CInputDialExperienceManager@@AEAAJPEAPEAUIPropertyValueStatics@.c)
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1802B5558 (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEA.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1802B5650 (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@App.c)
 *     ?SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x180342B24 (-SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x180450C20 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 *     ?ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEAPEAUHSTRING__@@11AEA_N@Z @ 0x180507524 (-ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows.c)
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x180515D3C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 *     ?LoadXmlFromResource@TabletModeToast@@AEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x18053C168 (-LoadXmlFromResource@TabletModeToast@@AEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x20u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
