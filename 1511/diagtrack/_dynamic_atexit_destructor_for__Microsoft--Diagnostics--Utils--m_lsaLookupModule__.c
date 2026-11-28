/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::Utils::m_lsaLookupModule__ @ 0x180099A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__Microsoft::Diagnostics::Utils::m_lsaLookupModule__()
{
  Microsoft::Diagnostics::Utils::m_lsaLookupModule = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close((__int64)&Microsoft::Diagnostics::Utils::m_lsaLookupModule);
}
