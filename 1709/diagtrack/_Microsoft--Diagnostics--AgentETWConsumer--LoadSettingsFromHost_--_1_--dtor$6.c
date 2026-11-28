/*
 * XREFs of _Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost_::_1_::dtor$6 @ 0x18012F2F7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost_::_1_::dtor_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::~DynamicConfig<unsigned __int64>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 480),
           a2,
           a3,
           a4);
}
