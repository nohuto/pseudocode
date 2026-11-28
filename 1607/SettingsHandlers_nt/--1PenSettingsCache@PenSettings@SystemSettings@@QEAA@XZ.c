/*
 * XREFs of ??1PenSettingsCache@PenSettings@SystemSettings@@QEAA@XZ @ 0x180017270
 * Callers:
 *     _dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x1800478C0 (_dynamic_atexit_destructor_for__SystemSettings--PenSettings--PenSettingsCacheSingleton--m_penSet.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::PenSettings::PenSettingsCache::~PenSettingsCache(
        SystemSettings::PenSettings::PenSettingsCache *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_180450678);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_180450658);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_180450638);
}
