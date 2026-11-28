/*
 * XREFs of ?StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F85B4
 * Callers:
 *     ?StartSlotTrace@CMiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F84B0 (-StartSlotTrace@CMiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180047D34 (-IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F3338 (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 *     ?GetRandomWeightedMiniTrace@CMiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F7508 (-GetRandomWeightedMiniTrace@CMiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo.c)
 *     ?WriteWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F8860 (-WriteWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CMiniSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::CMiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  __int64 v5; // r9
  __int64 v6; // rdx
  int started; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  const struct _GUID *v11; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  const unsigned __int64 *v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = a4;
  if ( *((_BYTE *)this + 380) )
  {
    v5 = 170LL;
    v6 = 116LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v6,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
             (const char *)v5);
  }
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
  {
    if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)this,
           (const struct _GUID *)((char *)this + 88),
           (_QWORD *)this + 13,
           0LL) )
    {
      v5 = 183LL;
      v6 = 124LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v6,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
               (const char *)v5);
    }
    v14 = 0LL;
    (*(void (__fastcall **)(Microsoft::Diagnostics::CMiniSlot *, GUID *, GUID *, const unsigned __int64 **))(*(_QWORD *)this + 32LL))(
      this,
      &GUID_NULL,
      &GUID_NULL,
      &v14);
  }
  if ( !*((_QWORD *)this + 21) )
  {
    v5 = 232LL;
    v6 = 134LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v6,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
             (const char *)v5);
  }
  if ( !Microsoft::Diagnostics::CMiniSlot::IsMiniPermitted(this) )
  {
    v5 = 5LL;
    v6 = 140LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v6,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
             (const char *)v5);
  }
  Microsoft::Diagnostics::CMiniSlot::GetRandomWeightedMiniTrace((__int64)this, (std::_Ref_count_base **)&v11);
  started = Microsoft::Diagnostics::CTraceSlot::StartTracingHelper(this, v11, 0, (__int64)&v11);
  v9 = started;
  if ( started >= 0 )
  {
    started = Microsoft::Diagnostics::CMiniSlot::WriteWerTraceKeys(this);
    v9 = started;
    if ( started >= 0 )
    {
      v9 = 0;
      goto LABEL_18;
    }
    v10 = 148LL;
  }
  else
  {
    v10 = 145LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
    (const char *)(unsigned int)started);
LABEL_18:
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return v9;
}
