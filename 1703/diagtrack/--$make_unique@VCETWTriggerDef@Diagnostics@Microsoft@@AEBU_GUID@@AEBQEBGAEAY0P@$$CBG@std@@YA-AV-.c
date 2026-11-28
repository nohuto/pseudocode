/*
 * XREFs of ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@Z @ 0x180056E54
 * Callers:
 *     ?RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x180056B28 (-RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 * Callees:
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800375E4 (--0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CETWTriggerDef,_GUID const &,unsigned short const * const &,unsigned short const (&)[15]>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4)
{
  const void **v6; // rbx
  const void **v7; // rax
  const void *Src; // [rsp+30h] [rbp-58h] BYREF
  const void *v10; // [rsp+50h] [rbp-38h] BYREF
  _QWORD *v11; // [rsp+A0h] [rbp+18h]

  v11 = operator new(0x78uLL);
  v6 = std::wstring::wstring(&Src, a4);
  v7 = std::wstring::wstring(&v10, Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderName);
  *a1 = Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef(
          v11,
          &Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid,
          (__int64)v7,
          (__int64)v6);
  return a1;
}
