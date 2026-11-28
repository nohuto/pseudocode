/*
 * XREFs of ??_GCLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F7150
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUIAppInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180260CBC (--1-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUIAppInfo@DataModel@SystemSettings@@@Collecti.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase *__fastcall SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
  *((_QWORD *)this + 1) = &SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppInfo *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppInfo *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
