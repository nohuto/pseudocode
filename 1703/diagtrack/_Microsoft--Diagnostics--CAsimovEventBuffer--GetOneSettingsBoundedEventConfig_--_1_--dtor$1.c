/*
 * XREFs of _Microsoft::Diagnostics::CAsimovEventBuffer::GetOneSettingsBoundedEventConfig_::_1_::dtor$1 @ 0x180094ED7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::CAsimovEventBuffer::GetOneSettingsBoundedEventConfig_::_1_::dtor_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 96),
           a2,
           a3,
           a4);
}
