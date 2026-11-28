/*
 * XREFs of _Microsoft::Diagnostics::CAotSlot::CAotSlot_::_1_::dtor$4 @ 0x18008A40D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::CAotSlot::CAotSlot_::_1_::dtor_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 80) + 616LL),
           a2,
           a3,
           a4);
}
