/*
 * XREFs of _Microsoft::Diagnostics::BackoffConfig::_BackoffConfig_::_1_::dtor$3 @ 0x1800D45C9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::BackoffConfig::_BackoffConfig_::_1_::dtor_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 64) + 672LL),
           a2,
           a3,
           a4);
}
