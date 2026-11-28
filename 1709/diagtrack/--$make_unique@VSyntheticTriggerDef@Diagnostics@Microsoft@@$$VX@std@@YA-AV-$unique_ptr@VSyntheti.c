/*
 * XREFs of ??$make_unique@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VSyntheticTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VSyntheticTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18013496C
 * Callers:
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180134B00 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180131F8C (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SyntheticTriggerDef,,void>(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rax
  _BYTE v5[48]; // [rsp+28h] [rbp-30h] BYREF

  v2 = operator new(0x30uLL);
  v3 = std::wstring::wstring((__int64)v5);
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((__int64)v2, v3);
  *v2 = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *a1 = v2;
  return a1;
}
