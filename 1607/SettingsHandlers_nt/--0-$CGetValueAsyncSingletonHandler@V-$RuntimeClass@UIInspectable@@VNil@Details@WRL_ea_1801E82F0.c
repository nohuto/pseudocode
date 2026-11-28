/*
 * XREFs of ??0?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801E82F0
 * Callers:
 *     ??0COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1801E9704 (--0COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18006EA38 (--0-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,SystemSettings::DataModel::_OptionalFeaturesNotificationItem>(
        __int64 a1)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>(a1);
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 40) = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::`vftable';
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_WORD *)(a1 + 80) = 0;
  *(_BYTE *)(a1 + 82) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 88), 0, 0);
  *(_DWORD *)(a1 + 128) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 136), 0, 0);
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_BYTE *)(a1 + 184) = 0;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_DWORD *)(a1 + 200) = -2147418113;
  *(_QWORD *)(a1 + 72) = a1 + 64;
  *(_QWORD *)(a1 + 64) = a1 + 64;
  *(_QWORD *)a1 = &SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::`vftable'{for `IInspectable'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::PenSettings::EnumerateModernAppsSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::`vftable';
  return a1;
}
