/*
 * XREFs of ??$make_unique@VCTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCTimeTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCTimeTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18015E1D8
 * Callers:
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x18015E280 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180039104 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CTimeTriggerDef,>(_QWORD *a1)
{
  const void **v2; // rax
  const void *v4; // [rsp+30h] [rbp-28h] BYREF
  char *v5; // [rsp+60h] [rbp+8h]

  v5 = (char *)operator new(0x58uLL);
  v2 = std::wstring::wstring(&v4, (const void **)&unk_18024C250);
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(v5, (__int64)v2);
  *(_QWORD *)v5 = &Microsoft::Diagnostics::CTimeTriggerDef::`vftable';
  *(GUID *)(v5 + 40) = GUID_NULL;
  v5[56] = -1;
  *((_QWORD *)v5 + 8) = 0LL;
  *((_QWORD *)v5 + 9) = 1000LL;
  v5[80] = 1;
  *a1 = v5;
  return a1;
}
