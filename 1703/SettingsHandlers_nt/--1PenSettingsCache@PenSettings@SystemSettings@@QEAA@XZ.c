/*
 * XREFs of ??1PenSettingsCache@PenSettings@SystemSettings@@QEAA@XZ @ 0x18001A6FC
 * Callers:
 *     _dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x18004ADD0 (_dynamic_atexit_destructor_for__SystemSettings--PenSettings--PenSettingsCacheSingleton--m_penSet.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::PenSettings::PenSettingsCache::~PenSettingsCache(
        SystemSettings::PenSettings::PenSettingsCache *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1804087E8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1804087C8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1804087A8);
}
