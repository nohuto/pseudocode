/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::Utils::m_wtsapi32Module__ @ 0x180099A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__Microsoft::Diagnostics::Utils::m_wtsapi32Module__()
{
  Microsoft::Diagnostics::Utils::m_wtsapi32Module = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close((__int64)&Microsoft::Diagnostics::Utils::m_wtsapi32Module);
}
