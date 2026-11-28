/*
 * XREFs of ?GetSettingsCollection@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180021670
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180122AA8 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?UpdateAvailableLanguagesEnumerationData@CLanguageLogicSingleton@@QEAA_NPEBG0PEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@PEAVCSettingBase@45@@Z @ 0x180124D34 (-UpdateAvailableLanguagesEnumerationData@CLanguageLogicSingleton@@QEAA_NPEBG0PEAVCCallback@-$CSi.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetSettingsCollection(
        SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *this,
        __int64 a2)
{
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *, __int64))(*(_QWORD *)this + 200LL))(
    this,
    a2);
  if ( (unsigned __int8)CLanguageLogicSingleton::UpdateAvailableLanguagesEnumerationData(
                          (unsigned int)&g_LanguageLogicSingletonForKeyboard,
                          *((_QWORD *)this + 32),
                          *((_QWORD *)this + 35),
                          (int)this + 224,
                          (__int64)this) )
    CLanguageLogicSingleton::EnumerateAvailableLanguages((CLanguageLogicSingleton *)&g_LanguageLogicSingletonForKeyboard);
  return 0LL;
}
