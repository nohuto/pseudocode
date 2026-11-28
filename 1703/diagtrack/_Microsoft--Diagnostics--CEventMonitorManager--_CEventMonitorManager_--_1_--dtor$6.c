/*
 * XREFs of _Microsoft::Diagnostics::CEventMonitorManager::_CEventMonitorManager_::_1_::dtor$6 @ 0x1800F36F3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::CEventMonitorManager::_CEventMonitorManager_::_1_::dtor_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 64) + 832LL),
           a2,
           a3,
           a4);
}
