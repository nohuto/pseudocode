/*
 * XREFs of ??_GCActivationStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180071DE0
 * Callers:
 *     ??_ECActivationStateSingleton@DataModel@SystemSettings@@WCI@EAAPEAXI@Z @ 0x180040340 (--_ECActivationStateSingleton@DataModel@SystemSettings@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18007085C (--1-$CGetValueAsyncSingletonHandler@V-$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180080D24 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 */

SystemSettings::DataModel::CActivationStateSingleton *__fastcall SystemSettings::DataModel::CActivationStateSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        char a2)
{
  SH<unsigned short *,SH_SSTRING>::Reset((char *)this + 1984);
  SH<unsigned short *,SH_SSTRING>::Reset((char *)this + 1976);
  SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,enum SystemSettings::DataModel::ActivationCompletionType>::~CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,enum SystemSettings::DataModel::ActivationCompletionType>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
