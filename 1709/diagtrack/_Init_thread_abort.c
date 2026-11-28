/*
 * XREFs of _Init_thread_abort @ 0x180007628
 * Callers:
 *     _Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor$0 @ 0x18009AFCC (_Microsoft--Diagnostics--WERLoggerBase--SendDatabaseCorruptionReport_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName_::_1_::dtor$0 @ 0x1800F9FE0 (_Microsoft--Diagnostics--ITriggerFilterDef--ParseTriggerPropertyName_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::GetGroupName_::_1_::dtor$0 @ 0x1801296D3 (_Microsoft--Diagnostics--AsimovSyntheticEvent--GetGroupName_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::GetGroupName_::_1_::dtor$1 @ 0x1801296DF (_Microsoft--Diagnostics--AsimovSyntheticEvent--GetGroupName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_18026DCF8);
  *a1 = 0;
  LeaveCriticalSection(&stru_18026DCF8);
  return Init_thread_notify();
}
