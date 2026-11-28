/*
 * XREFs of _Microsoft::Diagnostics::CBlackBox::Initialize_::_1_::dtor$8 @ 0x18008C398
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::CBlackBox::Initialize_::_1_::dtor_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 256),
           a2,
           a3,
           a4);
}
