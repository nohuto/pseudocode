/*
 * XREFs of ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x180019E48
 * Callers:
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_themeHelperSingleton__ @ 0x18004ACE0 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_themeHelperSingleton__.c)
 *     ??_GThemeHelper@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18019D3A0 (--_GThemeHelper@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180054620 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x18028C2CC (--1ThemeAppModelWrapper@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::Personalization::ThemeHelper::~ThemeHelper(
        SystemSettings::Personalization::ThemeHelper *this)
{
  void *v2; // rdx
  wil::details *v3; // rcx

  *(_QWORD *)this = &SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  *((_QWORD *)this + 21) = &SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 105);
  ThemeAppModelWrapper::~ThemeAppModelWrapper((SystemSettings::Personalization::ThemeHelper *)((char *)this + 752));
  v3 = (wil::details *)*((_QWORD *)this + 91);
  if ( v3 )
    wil::details::CloseHandle(v3, v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((char *)this + 176);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
