/*
 * XREFs of ??1PenSettingsCache@PenSettings@SystemSettings@@QEAA@XZ @ 0x180013764
 * Callers:
 *     _dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x180045EE0 (_dynamic_atexit_destructor_for__SystemSettings--PenSettings--PenSettingsCacheSingleton--m_penSet.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::PenSettings::PenSettingsCache::~PenSettingsCache(
        SystemSettings::PenSettings::PenSettingsCache *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1803BBE58);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1803BBE38);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1803BBE18);
}
