/*
 * XREFs of _Microsoft::Diagnostics::ScenarioStateModelDef::Parse_::_1_::dtor$13 @ 0x1800F8B65
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::Parse_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::StateDef>::~unique_ptr<Microsoft::Diagnostics::StateDef>(
           (Microsoft::Diagnostics::StateDef **)(a2 + 48),
           a2);
}
