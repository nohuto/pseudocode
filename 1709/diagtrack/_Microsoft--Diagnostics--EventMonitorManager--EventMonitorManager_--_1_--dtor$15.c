/*
 * XREFs of _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$15 @ 0x18016E9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor_15(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 104) + 608LL),
           a2,
           a3,
           a4);
}
