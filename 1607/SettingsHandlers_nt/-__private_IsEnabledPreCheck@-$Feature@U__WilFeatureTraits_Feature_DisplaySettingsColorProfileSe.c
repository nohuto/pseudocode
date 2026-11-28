/*
 * XREFs of ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_DisplaySettingsColorProfileSettings@@@wil@@SA_NXZ @ 0x1800D28F0
 * Callers:
 *     ??0DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800CDA2C (--0DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z.c)
 *     ??1DisplayColorProfileBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800CE098 (--1DisplayColorProfileBase@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _lambda_d9c19f0f537a0696ab8de1d57391187a_::operator() @ 0x1800CF014 (_lambda_d9c19f0f537a0696ab8de1d57391187a_--operator().c)
 *     _lambda_e2b56006b9c871007bd46ec7904e941c_::operator() @ 0x1800CF254 (_lambda_e2b56006b9c871007bd46ec7904e941c_--operator().c)
 *     ?GetNamedValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800CFB30 (-GetNamedValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?GetValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800D0110 (-GetValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?HandleNotification@DisplayColorProfileBase@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800D0210 (-HandleNotification@DisplayColorProfileBase@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z.c)
 *     ?SetValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800D1ED0 (-SetValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@W.c)
 *     ?get_IsApplicable@DisplayColorProfileSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D33C0 (-get_IsApplicable@DisplayColorProfileSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@DisplayColorProfileBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D34B0 (-get_IsEnabled@DisplayColorProfileBase@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D1AE8 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 */

char wil::Feature<__WilFeatureTraits_Feature_DisplaySettingsColorProfileSettings>::__private_IsEnabledPreCheck()
{
  wil::details::ReportUsageToService(
    0x5C5A5Au,
    &`wil::Feature<__WilFeatureTraits_Feature_DisplaySettingsColorProfileSettings>::GetFeaturePropertyCache'::`2'::data,
    2u);
  return 1;
}
