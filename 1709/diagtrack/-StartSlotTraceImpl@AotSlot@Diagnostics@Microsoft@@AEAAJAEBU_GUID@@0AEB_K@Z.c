/*
 * XREFs of ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180116910
 * Callers:
 *     ?StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1801166C0 (-StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?4VETWForwarder@Diagnostics@Microsoft@@@?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800B0E74 (--$-4VETWForwarder@Diagnostics@Microsoft@@@-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z @ 0x180107B50 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK_N@Z @ 0x18010CE74 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180115218 (-IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180115C94 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x180116490 (-StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int64 *a4)
{
  __int64 result; // rax
  const char *v8; // r9
  __int64 v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int64 *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  int started; // eax
  unsigned int v17; // ebx
  __int64 v18; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v19; // [rsp+40h] [rbp-38h]
  __int128 v20; // [rsp+48h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-20h] BYREF
  std::_Ref_count_base *v22; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v24; // [rsp+80h] [rbp+8h] BYREF
  __int64 v25; // [rsp+90h] [rbp+18h] BYREF

  v25 = (__int64)a3;
  try
  {
    LODWORD(v25) = 0;
    v20 = 0LL;
    if ( *((_BYTE *)this + 544) )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x8F,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
               (const char *)0xAA);
    (*(void (__fastcall **)(Microsoft::Diagnostics::AotSlot *, __int64 *))(*(_QWORD *)this + 48LL))(this, &v18);
    if ( v18 )
    {
      if ( *((_QWORD *)this + 3) == *(_QWORD *)(v18 + 40) )
      {
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
        return 2147942583LL;
      }
    }
    else
    {
      v9 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v9 )
        v9 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
      if ( v9 )
      {
        if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               (__int64)this + 8,
               (_QWORD *)this + 3,
               0LL,
               0) )
        {
          if ( v19 )
            std::_Ref_count_base::_Decref(v19);
          return 2147942583LL;
        }
        v24 = 0LL;
        (*(void (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this + 32LL))(
          this,
          &GUID_NULL,
          &GUID_NULL,
          &v24);
      }
    }
    if ( !*((_QWORD *)this + 11) )
    {
      if ( v19 )
        std::_Ref_count_base::_Decref(v19);
      return 2147942632LL;
    }
    if ( !Microsoft::Diagnostics::AotSlot::IsAotPermitted(this) )
    {
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xB3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)5);
      if ( v19 )
        std::_Ref_count_base::_Decref(v19);
      return v10;
    }
    if ( v18 )
    {
      *((_BYTE *)this + 547) = 1;
      std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(&v20, &v18);
    }
    else
    {
      v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v11 && *a4 )
      {
        if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                (__int64)this,
                (__int64)a2,
                a4,
                (__int64)&v20,
                0) )
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xC4,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x139F);
          if ( v19 )
            std::_Ref_count_base::_Decref(v19);
          if ( *((_QWORD *)&v20 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v20 + 1));
          return v12;
        }
      }
      else
      {
        v13 = Microsoft::Diagnostics::AotSlot::PickAot((__int64)this, &v21, 0LL);
        std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(&v20, v13);
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
      }
    }
    if ( (int)Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                this,
                (const struct _GUID *)v20,
                0,
                (__int64)&v20,
                (unsigned int *)&v25,
                0) >= 0 )
    {
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
        (__int64)*(&xmmword_18026EAD8 + 1),
        *((_DWORD *)this + 138),
        v25);
LABEL_47:
      if ( v19 )
        std::_Ref_count_base::_Decref(v19);
      if ( *((_QWORD *)&v20 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v20 + 1));
      return 0LL;
    }
    started = Microsoft::Diagnostics::AotSlot::StartAnyAot(this, (const struct _GUID *)v20, v14, v15);
    v17 = started;
    if ( started >= 0 )
      goto LABEL_47;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xD5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
      (const char *)(unsigned int)started);
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    if ( *((_QWORD *)&v20 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v20 + 1));
    result = v17;
  }
  catch ( ... )
  {
    LODWORD(v25) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xDA,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                     v8);
    return (unsigned int)v25;
  }
  return result;
}
