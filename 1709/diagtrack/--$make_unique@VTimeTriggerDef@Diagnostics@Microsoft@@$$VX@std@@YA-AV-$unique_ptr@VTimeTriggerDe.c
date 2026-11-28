/*
 * XREFs of ??$make_unique@VTimeTriggerDef@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VTimeTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VTimeTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801349C8
 * Callers:
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180134B00 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180131F8C (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::TimeTriggerDef,,void>(_QWORD *a1)
{
  __int64 v2; // rax
  _BYTE v4[48]; // [rsp+28h] [rbp-30h] BYREF
  char *v5; // [rsp+60h] [rbp+8h]

  v5 = (char *)operator new(0x58uLL);
  v2 = std::wstring::wstring((__int64)v4);
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((__int64)v5, v2);
  *(_QWORD *)v5 = &Microsoft::Diagnostics::TimeTriggerDef::`vftable';
  *(GUID *)(v5 + 40) = GUID_NULL;
  v5[56] = -1;
  *((_QWORD *)v5 + 8) = 0LL;
  *((_QWORD *)v5 + 9) = 1000LL;
  v5[80] = 1;
  *a1 = v5;
  return a1;
}
