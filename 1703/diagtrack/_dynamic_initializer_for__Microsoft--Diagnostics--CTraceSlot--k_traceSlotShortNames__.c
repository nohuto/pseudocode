/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames__ @ 0x180001030
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int dynamic_initializer_for__Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames__()
{
  std::wstring::wstring(&Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames, L"alternativeTrace");
  std::wstring::wstring(&unk_18024BBC0, L"aot");
  std::wstring::wstring(&unk_18024BBE0, L"miniTrace");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames__);
}
