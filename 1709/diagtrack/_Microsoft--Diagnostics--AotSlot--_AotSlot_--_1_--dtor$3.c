/*
 * XREFs of _Microsoft::Diagnostics::AotSlot::_AotSlot_::_1_::dtor$3 @ 0x18011494A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::AotSlot::_AotSlot_::_1_::dtor_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 64) + 952LL),
           a2,
           a3,
           a4);
}
