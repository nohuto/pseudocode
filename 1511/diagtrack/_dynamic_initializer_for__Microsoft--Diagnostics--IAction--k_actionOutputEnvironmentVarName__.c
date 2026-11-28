/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName__ @ 0x180001380
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName__()
{
  std::wstring::wstring(&Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName, L"diagtrack_action_output");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName__);
}
