/*
 * XREFs of ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18003726C
 * Callers:
 *     ??0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVCETWTriggerDef@12@@Z @ 0x1800268AC (--0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVCETWTriggerDef@12@@Z.c)
 *     ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBV123@@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBVCETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180156E60 (--$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBV123@@std@@YA-AV-$unique_ptr@VCETWTrigg.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180039140 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CETWTriggerDef *__fastcall Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef(
        Microsoft::Diagnostics::CETWTriggerDef *this,
        const struct Microsoft::Diagnostics::CETWTriggerDef *a2)
{
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(this, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::CETWTriggerDef::`vftable';
  *(_OWORD *)((char *)this + 40) = *(_OWORD *)((char *)a2 + 40);
  *((_DWORD *)this + 14) = *((_DWORD *)a2 + 14);
  *((_DWORD *)this + 15) = *((_DWORD *)a2 + 15);
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  *((_BYTE *)this + 72) = *((_BYTE *)a2 + 72);
  *((_BYTE *)this + 73) = *((_BYTE *)a2 + 73);
  std::wstring::wstring((char *)this + 80, (char *)a2 + 80);
  *((_DWORD *)this + 28) = *((_DWORD *)a2 + 28);
  return this;
}
