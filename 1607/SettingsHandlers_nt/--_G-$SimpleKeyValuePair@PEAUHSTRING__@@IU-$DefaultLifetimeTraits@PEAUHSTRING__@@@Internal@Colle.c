/*
 * XREFs of ??_G?$SimpleKeyValuePair@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@I@3456@$0A@@Internal@Collections@Foundation@Windows@@UEAAPEAXI@Z @ 0x1800E3550
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUIAppInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1800E315C (--1-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUIAppInfo@DataModel@SystemSettings@@@Collecti.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E3D60 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleKeyValuePair<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,0>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper((SystemSettings::DataModel::CWebAuthHelper *)(a1 + 32));
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppInfo *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppInfo *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
