/*
 * XREFs of ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@Z @ 0x1800566A8
 * Callers:
 *     ??0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800565C8 (--0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800375E4 (--0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CETWTriggerDef,_GUID const &,unsigned short const * const &,unsigned short const (&)[18]>(
        _QWORD *a1)
{
  const void **v2; // rbx
  const void **v3; // rax
  const void *Src; // [rsp+30h] [rbp-58h] BYREF
  const void *v6; // [rsp+50h] [rbp-38h] BYREF
  _QWORD *v7; // [rsp+A8h] [rbp+20h]

  v7 = operator new(0x78uLL);
  v2 = std::wstring::wstring(&Src, L"WTMDisplaySession");
  v3 = std::wstring::wstring(
         &v6,
         Microsoft::Diagnostics::CEventBasedMetadata::k_mobileShellChromeTraceLoggingProviderName);
  *a1 = Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef(
          v7,
          &Microsoft::Diagnostics::CEventBasedMetadata::k_mobileShellChromeTraceLoggingProviderGuid,
          (__int64)v3,
          (__int64)v2);
  return a1;
}
