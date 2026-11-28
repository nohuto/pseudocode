/*
 * XREFs of ??0CActivationStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F49C
 * Callers:
 *     ??$Make@VCActivationStateSingleton@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationStateSingleton@DataModel@SystemSettings@@@12@XZ @ 0x18006D8BC (--$Make@VCActivationStateSingleton@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??0?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18006EA70 (--0-$CGetValueAsyncSingletonHandler@V-$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V.c)
 */

SystemSettings::DataModel::CActivationStateSingleton *__fastcall SystemSettings::DataModel::CActivationStateSingleton::CActivationStateSingleton(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,enum SystemSettings::DataModel::ActivationCompletionType>::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,enum SystemSettings::DataModel::ActivationCompletionType>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::PenSettings::EnumerateModernAppsSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable';
  memset_0((char *)this + 216, 0, 0x648uLL);
  *((_QWORD *)this + 237) = 0LL;
  *((_QWORD *)this + 238) = 0LL;
  *((_QWORD *)this + 239) = 0LL;
  *((_QWORD *)this + 240) = 0LL;
  *((_QWORD *)this + 241) = 0LL;
  *((_WORD *)this + 976) = 0;
  *((_QWORD *)this + 247) = 0LL;
  *((_QWORD *)this + 248) = 0LL;
  return this;
}
