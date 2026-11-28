/*
 * XREFs of _DisplayDataSingletonBase::_DisplayDataSingletonBase_::_1_::dtor$0 @ 0x1800BAE41
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall DisplayDataSingletonBase::_DisplayDataSingletonBase_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::~CSingletonHelper<enum NotifyType>(*(_QWORD *)(a2 + 64));
}
