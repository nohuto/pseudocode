/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames__ @ 0x180001080
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int dynamic_initializer_for__Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames__()
{
  std::wstring::wstring(&Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames, L"alternativeTrace");
  std::wstring::wstring(&unk_1801CEBF0, L"aot");
  std::wstring::wstring(&unk_1801CEC10, L"miniTrace");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames__);
}
