/*
 * XREFs of ??1?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@_N@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FCFA0
 * Callers:
 *     ??1EnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAA@XZ @ 0x180018848 (--1EnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FCFE4 (--1CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_E?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@_N@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800FD200 (--_E-$CGetValueAsyncSingletonHandler@V-$RuntimeClass@UIInspectable@@VNil@Details@WR_ea_1800FD200.c)
 *     _SystemSettings::PenSettings::EnumerateModernAppsSingleton::EnumerateModernAppsSingleton_::_1_::dtor$0 @ 0x1801C08CB (_SystemSettings--PenSettings--EnumerateModernAppsSingleton--EnumerateModernAppsSingleton_--_1_--.c)
 *     ??_GEnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801C0E70 (--_GEnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CSingletonHelper@_N@DataModel@SystemSettings@@UEAA@XZ @ 0x180015EE0 (--1-$CSingletonHelper@_N@DataModel@SystemSettings@@UEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,bool>::~CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,bool>(
        _QWORD *a1)
{
  _QWORD *v2; // rcx

  *a1 = &SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,bool>::`vftable'{for `IInspectable'};
  a1[1] = &SystemSettings::DataModel::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  v2 = a1 + 5;
  *v2 = &SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,bool>::`vftable';
  SystemSettings::DataModel::CSingletonHelper<bool>::~CSingletonHelper<bool>((__int64)v2);
  return SystemSettings::DataModel::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::~CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>(a1);
}
