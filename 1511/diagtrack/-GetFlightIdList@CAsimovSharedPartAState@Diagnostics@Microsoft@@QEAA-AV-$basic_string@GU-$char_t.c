/*
 * XREFs of ?GetFlightIdList@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180038EE0
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::GetFlightIdList(_RTL_CRITICAL_SECTION *a1, void *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi

  v4 = a1 + 4;
  EnterCriticalSection(a1 + 4);
  std::wstring::wstring(a2, &a1[5]);
  LeaveCriticalSection(v4);
  return a2;
}
