/*
 * XREFs of ??1CAppTileData@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x180046330
 * Callers:
 *     ??_GCAppTileData@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180046560 (--_GCAppTileData@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::~CAppTileData(
        SystemSettings::StorageSenseHandlers::CAppTileData *this)
{
  *(_QWORD *)this = &SystemSettings::StorageSenseHandlers::CAppTileData::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::StorageSenseHandlers::CAppTileData::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  WindowsDeleteString(*((HSTRING *)this + 4));
  *((_QWORD *)this + 4) = 0LL;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppInfo *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppInfo *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>((__int64)this);
}
