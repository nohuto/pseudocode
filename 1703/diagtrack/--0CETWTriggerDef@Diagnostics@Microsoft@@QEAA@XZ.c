/*
 * XREFs of ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003744C
 * Callers:
 *     ??0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180025D50 (--0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18015E17C (--$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCETWTriggerDef.c)
 * Callees:
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180037194 (--0CETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@V-$basic_string@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

Microsoft::Diagnostics::CETWTriggerDef *__fastcall Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef(
        Microsoft::Diagnostics::CETWTriggerDef *this)
{
  __int64 v2; // rax
  _BYTE v4[40]; // [rsp+40h] [rbp-28h] BYREF

  v2 = std::wstring::wstring(v4, &unk_18024C210);
  Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef((__int64)this, &GUID_NULL, 0, 0, 0LL, 255, 0, v2);
  *(_QWORD *)this = &Microsoft::Diagnostics::CETWTriggerDef::`vftable';
  return this;
}
