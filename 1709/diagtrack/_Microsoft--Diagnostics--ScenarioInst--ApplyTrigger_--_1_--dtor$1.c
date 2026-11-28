/*
 * XREFs of _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::dtor$1 @ 0x1800D473F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 88) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 88) &= ~1u;
    std::wstring::~wstring((unsigned __int64 *)(a2 + 224));
  }
}
