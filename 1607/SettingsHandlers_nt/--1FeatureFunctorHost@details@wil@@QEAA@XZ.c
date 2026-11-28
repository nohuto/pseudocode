/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x1800CE238
 * Callers:
 *     _SystemSettings::DataModel::DisplayColorProfileBase::DisplayColorProfileBase_::_1_::dtor$9 @ 0x1800CDC38 (_SystemSettings--DataModel--DisplayColorProfileBase--DisplayColorProfileBase_--_1_--dtor$9.c)
 *     _SystemSettings::DataModel::DisplayColorProfileBase::_DisplayColorProfileBase_::_1_::dtor$5 @ 0x1800CE223 (_SystemSettings--DataModel--DisplayColorProfileBase--_DisplayColorProfileBase_--_1_--dtor$5.c)
 *     __lambda_d9c19f0f537a0696ab8de1d57391187a_::operator()_::_1_::dtor$0 @ 0x1800CF0A9 (__lambda_d9c19f0f537a0696ab8de1d57391187a_--operator()_--_1_--dtor$0.c)
 *     __lambda_e2b56006b9c871007bd46ec7904e941c_::operator()_::_1_::dtor$0 @ 0x1800CF2ED (__lambda_e2b56006b9c871007bd46ec7904e941c_--operator()_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::DisplayColorProfileBase::GetNamedValue_::_1_::dtor$0 @ 0x1800CFBEB (_SystemSettings--DataModel--DisplayColorProfileBase--GetNamedValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::DisplayColorProfileBase::GetValue_::_1_::dtor$0_0 @ 0x1800D01BC (_SystemSettings--DataModel--DisplayColorProfileBase--GetValue_--_1_--dtor$0_0.c)
 *     _SystemSettings::DataModel::DisplayColorProfileBase::HandleNotification_::_1_::dtor$0 @ 0x1800D02B5 (_SystemSettings--DataModel--DisplayColorProfileBase--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::DisplayColorProfileBase::get_IsEnabled_::_1_::dtor$0 @ 0x1800D355B (_SystemSettings--DataModel--DisplayColorProfileBase--get_IsEnabled_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
}
