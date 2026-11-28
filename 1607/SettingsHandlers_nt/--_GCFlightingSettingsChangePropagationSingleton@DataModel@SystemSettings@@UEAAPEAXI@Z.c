/*
 * XREFs of ??_GCFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801DA7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801DA4E4 (--1-$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@Data.c)
 */

SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *__fastcall SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::~CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
