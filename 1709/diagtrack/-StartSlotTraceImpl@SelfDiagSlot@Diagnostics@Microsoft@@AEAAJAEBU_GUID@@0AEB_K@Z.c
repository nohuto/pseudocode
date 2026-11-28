/*
 * XREFs of ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18011B81C
 * Callers:
 *     ?StartSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18011B4A0 (-StartSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z @ 0x180107B50 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z.c)
 *     ?FindFirstTraceHashByScenarioId@TraceSlot@Diagnostics@Microsoft@@QEBA_KAEBU_GUID@@@Z @ 0x18010BBB0 (-FindFirstTraceHashByScenarioId@TraceSlot@Diagnostics@Microsoft@@QEBA_KAEBU_GUID@@@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK_N@Z @ 0x18010CE74 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18011BA60 (-StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SelfDiagSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const char *a4)
{
  __int64 result; // rax
  const struct _GUID *v6; // rdx
  __int64 v7; // rax
  unsigned int v8; // ebx
  int started; // eax
  unsigned int v10; // edi
  std::_Ref_count_base *v11[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned __int64 v13; // [rsp+68h] [rbp+10h] BYREF
  const struct _GUID *FirstTraceHashByScenarioId; // [rsp+70h] [rbp+18h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  v15 = (__int64)a4;
  FirstTraceHashByScenarioId = a3;
  try
  {
    LODWORD(v15) = 0;
    if ( *((_BYTE *)this + 544) )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x5F,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
               (const char *)0xAA);
    v6 = (const struct _GUID *)((char *)this + 8);
    v7 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v7 )
      v7 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( v7 )
    {
      if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
             (__int64)this,
             (__int64)v6,
             (_QWORD *)this + 3,
             0LL,
             0) )
      {
        return 2147942583LL;
      }
      Microsoft::Diagnostics::SelfDiagSlot::StopSlotTrace(this, &GUID_NULL, &GUID_NULL, &v13);
    }
    if ( *((_QWORD *)this + 11) )
    {
      if ( *((_QWORD *)this + 19) <= 1uLL )
      {
        FirstTraceHashByScenarioId = (const struct _GUID *)Microsoft::Diagnostics::TraceSlot::FindFirstTraceHashByScenarioId(
                                                             this,
                                                             v6);
        if ( FirstTraceHashByScenarioId )
        {
          *(_OWORD *)v11 = 0LL;
          if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                 (__int64)this,
                 (__int64)&Microsoft::Diagnostics::SelfDiagSlot::k_coalescedTraceGuid,
                 &FirstTraceHashByScenarioId,
                 (__int64)v11,
                 0) )
          {
            started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                        this,
                        &Microsoft::Diagnostics::SelfDiagSlot::k_coalescedTraceGuid,
                        0,
                        (__int64)v11,
                        (unsigned int *)&v15,
                        0);
            v10 = started;
            if ( started >= 0 )
            {
              Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
                (__int64)*(&xmmword_18026EAD8 + 1),
                *((_DWORD *)this + 138),
                v15);
              if ( v11[1] )
                std::_Ref_count_base::_Decref(v11[1]);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x87,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                (const char *)(unsigned int)started);
              if ( v11[1] )
                std::_Ref_count_base::_Decref(v11[1]);
              result = v10;
            }
          }
          else
          {
            v8 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x84,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                   (const char *)0x139F);
            if ( v11[1] )
              std::_Ref_count_base::_Decref(v11[1]);
            result = v8;
          }
        }
        else
        {
          result = wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)0x7E,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                     (const char *)0x139F);
        }
      }
      else
      {
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x77,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                   (const char *)0x139F);
      }
    }
    else
    {
      result = 2147942632LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                           a4);
  }
  return result;
}
