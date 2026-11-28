/*
 * XREFs of ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011466C
 * Callers:
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180106800 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800930D4 (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string@G.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180093198 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@G.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x180093414 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$bas.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N1@Z @ 0x18010AE68 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N1@Z.c)
 *     ??0TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18011DA84 (--0TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@K@Z.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::Diagnostics::AotSlot *__fastcall Microsoft::Diagnostics::AotSlot::AotSlot(
        Microsoft::Diagnostics::AotSlot *this)
{
  unsigned int v2; // edx
  char *v3; // rax
  char *v4; // rax
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r9
  int v9; // [rsp+48h] [rbp-49h] BYREF
  __int64 v10; // [rsp+50h] [rbp-41h]
  Microsoft::Diagnostics::AotSlot *v11; // [rsp+58h] [rbp-39h]
  char v12[32]; // [rsp+60h] [rbp-31h] BYREF
  char v13[32]; // [rsp+80h] [rbp-11h] BYREF
  _QWORD v14[4]; // [rsp+A0h] [rbp+Fh] BYREF
  _QWORD v15[4]; // [rsp+C0h] [rbp+2Fh] BYREF

  v10 = -2LL;
  v11 = this;
  Microsoft::Diagnostics::TraceSlot::TraceSlot((__int64)this, 1u, 1, 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::AotSlot::`vftable';
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::TraceRequestOccurrenceTracker(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 560),
    v2);
  *((_DWORD *)this + 178) = 0;
  *((_QWORD *)this + 90) = 0LL;
  std::wstring::wstring((char *)v15, L"AlwaysOnTraceMaxRuntimeSec");
  std::wstring::wstring((char *)v14, L"%DiagtrackRegistryRoot%\\TestHooks");
  v9 = 43200;
  v3 = std::wstring::wstring(v12, L"AlwaysOnTraceRefreshDurationSec");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 728),
    &v9,
    v14,
    v15,
    (__int64)v3,
    1,
    1);
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)v15);
  v4 = std::wstring::wstring(v13, L"HighProbabilityTraceSelectionPercentage");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 952),
    (int *)L"P",
    (__int64)v4,
    1);
  v5 = std::wstring::wstring(v12, L"AotSmartModePercentage");
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 1176),
    v6,
    (__int64)v5,
    v7);
  return this;
}
