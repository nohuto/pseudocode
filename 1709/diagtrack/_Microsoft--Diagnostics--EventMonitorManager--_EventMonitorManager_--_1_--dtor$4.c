/*
 * XREFs of _Microsoft::Diagnostics::EventMonitorManager::_EventMonitorManager_::_1_::dtor$4 @ 0x18016EC2D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::EventMonitorManager::_EventMonitorManager_::_1_::dtor_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 64) + 384LL),
           a2,
           a3,
           a4);
}
