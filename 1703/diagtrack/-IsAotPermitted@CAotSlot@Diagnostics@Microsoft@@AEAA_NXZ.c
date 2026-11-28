/*
 * XREFs of ?IsAotPermitted@CAotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18014B6A4
 * Callers:
 *     ?StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014C8CC (-StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000F6DC (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _lambda_23cc8a933e1655d031f2733b6b941dc2_::operator() @ 0x18014AF28 (_lambda_23cc8a933e1655d031f2733b6b941dc2_--operator().c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CAotSlot::IsAotPermitted(Microsoft::Diagnostics::CAotSlot *this)
{
  Microsoft::Diagnostics::CTraceSlot *v1; // r8
  char v2; // bl
  char v4; // [rsp+20h] [rbp-50h] BYREF
  char *v5; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v6[8]; // [rsp+30h] [rbp-40h] BYREF
  char v7; // [rsp+38h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-30h]
  const void *Src[4]; // [rsp+48h] [rbp-28h] BYREF

  v8 = -2LL;
  v4 = 0;
  v5 = &v4;
  wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)v6, &v5);
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(v1) )
  {
    v4 = 0;
    v2 = 0;
  }
  else
  {
    std::wstring::wstring(Src, L"ForceRunAOT");
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((unsigned __int16 *)Src);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    v2 = 1;
    v4 = 1;
  }
  if ( v7 )
  {
    v7 = 0;
    lambda_23cc8a933e1655d031f2733b6b941dc2_::operator()();
  }
  return v2;
}
