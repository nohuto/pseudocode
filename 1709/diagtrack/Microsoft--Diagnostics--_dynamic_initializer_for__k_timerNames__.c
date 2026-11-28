/*
 * XREFs of Microsoft::Diagnostics::_dynamic_initializer_for__k_timerNames__ @ 0x1800014F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int Microsoft::Diagnostics::_dynamic_initializer_for__k_timerNames__()
{
  std::wstring::wstring(&unk_18026E2D0, L"NormalEventUploadTimer");
  std::wstring::wstring(&unk_18026E2F0, L"CostDeferredEventUploadTimer");
  std::wstring::wstring(&unk_18026E310, L"RealtimeEventUploadTimer");
  return atexit((void (__cdecl *)())Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_timerNames__);
}
