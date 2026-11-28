/*
 * XREFs of ?StartSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F4750
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F3338 (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 *     ?TryPreemptTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z @ 0x1800F4B28 (-TryPreemptTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAlternativeSlot::StartSlotTrace(
        Microsoft::Diagnostics::CAlternativeSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int64 *a4)
{
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  bool IsSlotOwned; // al
  const struct _GUID *v14; // rsi
  __int64 *v15; // rax
  int started; // eax
  std::_Ref_count_base *v17[2]; // [rsp+48h] [rbp-49h] BYREF
  char *v18; // [rsp+58h] [rbp-39h] BYREF
  char v19; // [rsp+60h] [rbp-31h]
  __int64 v20; // [rsp+68h] [rbp-29h]
  _OWORD v21[2]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v22[4]; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v20 = -2LL;
  if ( *((_BYTE *)this + 380) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x25,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
             (const char *)0xAA);
  v18 = (char *)this + 8;
  v9 = _Mtx_lock((Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 8));
  std::_Check_C_return(v9);
  v19 = 1;
  *(_OWORD *)v17 = 0LL;
  if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash((__int64)this, a2, a4, (__int64 *)v17) )
  {
    IsSlotOwned = Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this);
    v14 = (const struct _GUID *)v17[0];
    if ( !IsSlotOwned )
      goto LABEL_10;
    if ( *((_QWORD *)this + 13) == *((_QWORD *)v17[0] + 2) )
    {
      v15 = Microsoft::Diagnostics::Utils::StringFromGUID(v22, (__int64)this + 88, 1);
      v21[0] = *(_OWORD *)v15;
      v21[1] = *((_OWORD *)v15 + 1);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)a2,
        (__int64)a3,
        0x43u,
        0x9C4u,
        0,
        1,
        (__int64)L"Alternative trace with matching hash already running. Owner scenario: %s.",
        v21);
      std::wstring::_Tidy(v22, 1, 0LL);
LABEL_15:
      v10 = 0;
      goto LABEL_16;
    }
    started = Microsoft::Diagnostics::CAlternativeSlot::TryPreemptTrace(this, a2, a3, *((unsigned int *)v17[0] + 10));
    v10 = started;
    if ( started < 0 )
    {
      v12 = 73LL;
    }
    else
    {
LABEL_10:
      started = Microsoft::Diagnostics::CTraceSlot::StartTracingHelper(this, v14, 0, (__int64)v17);
      v10 = started;
      if ( started >= 0 )
      {
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)a2,
          (__int64)a3,
          0x11u,
          0x9C4u,
          0,
          1,
          (__int64)L"Alternative trace started successfully");
        goto LABEL_15;
      }
      v12 = 77LL;
    }
    v11 = (unsigned int)started;
    goto LABEL_13;
  }
  v10 = -2017128442;
  v11 = 2277838854LL;
  v12 = 47LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
    (const char *)v11);
LABEL_16:
  if ( v17[1] )
    std::_Ref_count_base::_Decref(v17[1]);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v18);
  return v10;
}
