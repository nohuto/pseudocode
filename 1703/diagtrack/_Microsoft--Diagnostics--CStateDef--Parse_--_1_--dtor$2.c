/*
 * XREFs of _Microsoft::Diagnostics::CStateDef::Parse_::_1_::dtor$2 @ 0x18013622B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::CStateDef::Parse_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>::~unique_ptr<Microsoft::Diagnostics::CTransitionDef>(
           (Microsoft::Diagnostics::CTransitionDef **)(a2 + 48),
           a2);
}
