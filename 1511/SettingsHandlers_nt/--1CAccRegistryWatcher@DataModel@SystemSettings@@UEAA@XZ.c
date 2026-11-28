/*
 * XREFs of ??1CAccRegistryWatcher@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A938
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRegistryWatcher__ @ 0x180018130 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_OSKRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__ @ 0x180018180 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcher__ @ 0x1800181A0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_NarratorRegistryWatcher__.c)
 *     ??_ECAccRegistryWatcher@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180031D50 (--_ECAccRegistryWatcher@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CAccRegistryWatcher::~CAccRegistryWatcher(
        SystemSettings::DataModel::CAccRegistryWatcher *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 176);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>(this);
}
