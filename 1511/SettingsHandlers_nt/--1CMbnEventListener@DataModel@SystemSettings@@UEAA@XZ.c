/*
 * XREFs of ??1CMbnEventListener@DataModel@SystemSettings@@UEAA@XZ @ 0x18000B6D0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MbnEventListener__ @ 0x180018360 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_MbnEventListener__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CMbnEventListener::~CMbnEventListener(
        SystemSettings::DataModel::CMbnEventListener *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 192);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 184);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
