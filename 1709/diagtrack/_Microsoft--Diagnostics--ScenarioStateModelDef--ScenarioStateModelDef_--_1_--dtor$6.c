/*
 * XREFs of _Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef_::_1_::dtor$6 @ 0x1800F7CA7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef_::_1_::dtor_6(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::StateDef>::~unique_ptr<Microsoft::Diagnostics::StateDef>(
           (Microsoft::Diagnostics::StateDef **)(a2 + 96),
           a2);
}
