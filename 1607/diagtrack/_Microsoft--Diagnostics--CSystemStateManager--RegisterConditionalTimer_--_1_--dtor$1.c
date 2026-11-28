/*
 * XREFs of _Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer_::_1_::dtor$1 @ 0x180056217
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>::~unique_ptr<Microsoft::Diagnostics::CConditionalTimer>((_QWORD *)(a2 + 152));
}
