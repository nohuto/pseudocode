/*
 * XREFs of ?IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010BED8
 * Callers:
 *     ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z @ 0x180108A94 (-ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180108E08 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B78E8 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::TraceSlot::IsRunningTraceExclusive(Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 v1; // rax
  char v2; // bl
  std::_Ref_count_base *v4[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v1 )
    v1 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v1 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x162,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x139F);
    __debugbreak();
  }
  *(_OWORD *)v4 = 0LL;
  if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
          (__int64)this,
          (__int64)this + 8,
          (_QWORD *)this + 3,
          (__int64)v4,
          0) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x16A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x87C51006LL);
    __debugbreak();
  }
  v2 = *((_BYTE *)v4[0] + 16);
  if ( v4[1] )
    std::_Ref_count_base::_Decref(v4[1]);
  return v2;
}
