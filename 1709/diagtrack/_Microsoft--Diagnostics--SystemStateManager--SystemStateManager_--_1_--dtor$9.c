/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$9 @ 0x180074C72
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor_9(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 72) + 1040LL),
           a2,
           a3,
           a4);
}
