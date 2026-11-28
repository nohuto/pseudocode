/*
 * XREFs of ??1CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18001875C
 * Callers:
 *     ??__Finstance@?1??GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ@YAXXZ @ 0x180047950 (--__Finstance@-1--GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSetti.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::~CFlightingSettingsChangePropagationSingleton(
        SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::~CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>(this);
}
