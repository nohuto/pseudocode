/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_7898972de7dbfcaa49b750c9cd38f793_@@@details@wil@@QEAA@XZ @ 0x1800CDF54
 * Callers:
 *     _SystemSettings::DataModel::DisplayColorProfileBase::InitializeDisplayListForCurrentMonitor_::_1_::dtor$0 @ 0x1800D0523 (_SystemSettings--DataModel--DisplayColorProfileBase--InitializeDisplayListForCurrentMonitor_--_1.c)
 * Callees:
 *     ?ClearSettingUIState@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800CF49C (-ClearSettingUIState@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_7898972de7dbfcaa49b750c9cd38f793_>::~ScopeExitFn<_lambda_7898972de7dbfcaa49b750c9cd38f793_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    SystemSettings::DataModel::DisplayColorProfileBase::ClearSettingUIState(*(SystemSettings::DataModel::DisplayColorProfileBase **)a1);
  }
}
