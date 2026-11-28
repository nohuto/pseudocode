/*
 * XREFs of ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1800AA334
 * Callers:
 *     ?HandleNotification@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800FAE80 (-HandleNotification@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_Language.c)
 *     ?HandleNotification@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1801631F0 (-HandleNotification@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSett.c)
 *     ?DoGenericAsyncWork@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801CFF80 (-DoGenericAsyncWork@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800AA4E8 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 */

bool __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator==(
        _QWORD *a1,
        __int64 a2)
{
  if ( a2 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                           a1,
                           a2,
                           -1LL) == 2;
  else
    return *a1 == 0LL;
}
