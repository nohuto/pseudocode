/*
 * XREFs of ?StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014F234
 * Callers:
 *     ?StartSlotTrace@CMiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014EEA0 (-StartSlotTrace@CMiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18000E6C4 (-IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801473EC (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 *     ?GetRandomWeightedMiniTrace@CMiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18014E048 (-GetRandomWeightedMiniTrace@CMiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo.c)
 *     ?WriteWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014F6B0 (-WriteWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CMiniSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::CMiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  __int64 result; // rax
  const char *v6; // r9
  int started; // eax
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // ebx
  const struct _GUID *v11; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  const unsigned __int64 *v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = a4;
  try
  {
    if ( *((_BYTE *)this + 608) )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x75,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
               (const char *)0xAA);
    if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
    {
      if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
             (__int64)this,
             (_QWORD *)this + 11,
             (_QWORD *)this + 13,
             0LL,
             0) )
      {
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x7D,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                 (const char *)0xB7);
      }
      v14 = 0LL;
      (*(void (__fastcall **)(Microsoft::Diagnostics::CMiniSlot *, GUID *, GUID *, const unsigned __int64 **))(*(_QWORD *)this + 32LL))(
        this,
        &GUID_NULL,
        &GUID_NULL,
        &v14);
    }
    if ( *((_QWORD *)this + 21) )
    {
      if ( Microsoft::Diagnostics::CMiniSlot::IsMiniPermitted(this) )
      {
        Microsoft::Diagnostics::CMiniSlot::GetRandomWeightedMiniTrace((__int64)this, (std::_Ref_count_base **)&v11);
        started = Microsoft::Diagnostics::CTraceSlot::StartTracingHelper(this, v11, 0, (__int64)&v11, 0);
        v8 = started;
        if ( started >= 0 )
        {
          v9 = Microsoft::Diagnostics::CMiniSlot::WriteWerTraceKeys(this);
          v10 = v9;
          if ( v9 >= 0 )
          {
            if ( v12 )
              std::_Ref_count_base::_Decref(v12);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x95,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
              (const char *)(unsigned int)v9);
            if ( v12 )
              std::_Ref_count_base::_Decref(v12);
            result = v10;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x92,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)started);
          if ( v12 )
            std::_Ref_count_base::_Decref(v12);
          result = v8;
        }
      }
      else
      {
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x8D,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                   (const char *)5);
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x87,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                 (const char *)0xE8);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x99,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           v6);
  }
  return result;
}
