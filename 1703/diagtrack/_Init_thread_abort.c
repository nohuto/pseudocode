/*
 * XREFs of _Init_thread_abort @ 0x180079328
 * Callers:
 *     _Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor$0 @ 0x1800F499A (_Microsoft--Diagnostics--CWERLoggerBase--SendDatabaseCorruptionReport_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName_::_1_::dtor$0 @ 0x180135CF4 (_Microsoft--Diagnostics--ITriggerFilterDef--ParseTriggerPropertyName_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&CriticalSection);
  *a1 = 0;
  LeaveCriticalSection(&CriticalSection);
  return Init_thread_notify();
}
