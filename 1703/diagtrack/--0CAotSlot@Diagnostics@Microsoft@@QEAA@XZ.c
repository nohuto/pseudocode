/*
 * XREFs of ??0CAotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000E318
 * Callers:
 *     ??$make_unique@VCAotSlot@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAotSlot@Diagnostics@Microsoft@@U?$default_delete@VCAotSlot@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007795C (--$make_unique@VCAotSlot@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCAotSlot@Diagnostics.c)
 * Callees:
 *     ??0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z @ 0x18000F9A0 (--0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18001B360 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800736DC (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$ba.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::CAotSlot *__fastcall Microsoft::Diagnostics::CAotSlot::CAotSlot(
        Microsoft::Diagnostics::CAotSlot *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rax
  _BYTE v6[32]; // [rsp+60h] [rbp-31h] BYREF
  _BYTE v7[32]; // [rsp+80h] [rbp-11h] BYREF
  _BYTE v8[32]; // [rsp+A0h] [rbp+Fh] BYREF
  _BYTE Src[32]; // [rsp+C0h] [rbp+2Fh] BYREF

  LOBYTE(a3) = 1;
  Microsoft::Diagnostics::CTraceSlot::CTraceSlot(this, 1LL, a3);
  *(_QWORD *)this = &Microsoft::Diagnostics::CAotSlot::`vftable';
  std::wstring::wstring(Src, L"AlwaysOnTraceMaxRuntimeSec");
  std::wstring::wstring(v8, (void *)L"%DiagtrackRegistryRoot%\\TestHooks");
  v4 = std::wstring::wstring(v6, L"AlwaysOnTraceRefreshDurationSec");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (Microsoft::Diagnostics::CAotSlot *)((char *)this + 616),
    v4,
    1,
    1);
  std::wstring::_Tidy_deallocate_only(v8);
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::wstring(v7, L"HighProbabilityTraceSelectionPercentage");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig((Microsoft::Diagnostics::CAotSlot *)((char *)this + 840));
  return this;
}
