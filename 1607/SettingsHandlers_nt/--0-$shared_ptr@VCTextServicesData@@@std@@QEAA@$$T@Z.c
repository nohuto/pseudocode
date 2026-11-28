/*
 * XREFs of ??0?$shared_ptr@VCTextServicesData@@@std@@QEAA@$$T@Z @ 0x1800FFBDC
 * Callers:
 *     ??0CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180100AE8 (--0CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAAJPEBGPEAV?$shared_ptr@VCTextServicesData@@@std@@@Z @ 0x180105D0C (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAAJPEBGPEAV-$shared_.c)
 *     ?HandleNotification@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x180109140 (-HandleNotification@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemS_ea_180109140.c)
 * Callees:
 *     ??$_Resetp@VCTextServicesData@@@?$shared_ptr@VCTextServicesData@@@std@@AEAAXPEAVCTextServicesData@@@Z @ 0x1800FFA10 (--$_Resetp@VCTextServicesData@@@-$shared_ptr@VCTextServicesData@@@std@@AEAAXPEAVCTextServicesDat.c)
 */

_QWORD *__fastcall std::shared_ptr<CTextServicesData>::shared_ptr<CTextServicesData>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<CTextServicesData>::_Resetp<CTextServicesData>((__int64)a1, 0LL);
  return a1;
}
