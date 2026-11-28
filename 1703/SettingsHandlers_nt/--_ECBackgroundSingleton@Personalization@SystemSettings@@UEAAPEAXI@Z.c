/*
 * XREFs of ??_ECBackgroundSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180195F60
 * Callers:
 *     ??_ECBackgroundSingleton@Personalization@SystemSettings@@WKI@EAAPEAXI@Z @ 0x180045900 (--_ECBackgroundSingleton@Personalization@SystemSettings@@WKI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180019518 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 *     ??1CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1801980A4 (--1CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

SystemSettings::Personalization::CBackgroundSingleton *__fastcall SystemSettings::Personalization::CBackgroundSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  *((_QWORD *)this + 21) = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 121);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 120);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((char *)this + 952);
  SystemSettings::Personalization::CSlideshowFolderHelper::~CSlideshowFolderHelper((SystemSettings::Personalization::CBackgroundSingleton *)((char *)this + 176));
  *((_QWORD *)this + 21) = &SystemSettings::Personalization::ISlideshowSingleton::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
