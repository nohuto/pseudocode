/*
 * XREFs of _Microsoft::Diagnostics::TransitionDef::Parse_::_1_::dtor$8 @ 0x1800F6735
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::TransitionDef::Parse_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::StateDef>::~unique_ptr<Microsoft::Diagnostics::StateDef>(
           (Microsoft::Diagnostics::StateDef **)(a2 + 160),
           a2);
}
