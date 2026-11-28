/*
 * XREFs of ??1CMeteredSettingSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180016F68
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CMeteredSettingSingleton__ @ 0x180047810 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_CMeteredSettingSingleton__.c)
 *     ??_ECMeteredSettingSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B38F0 (--_ECMeteredSettingSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CMeteredSettingSingleton::~CMeteredSettingSingleton(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::~CSingletonHelper<enum SystemSettings::DataModel::CallbackType>(this);
}
