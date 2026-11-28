/*
 * XREFs of ?StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014C8CC
 * Callers:
 *     ?StartSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014C4A0 (-StartSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CA84C (--4-$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18014699C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801473EC (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 *     ?GetRandomAot@CAotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18014B3CC (-GetRandomAot@CAotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mi.c)
 *     ?IsAotPermitted@CAotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18014B6A4 (-IsAotPermitted@CAotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?StartAnyAot@CAotSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014C2E0 (-StartAnyAot@CAotSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CAotSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::CAotSlot *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int64 *a4)
{
  __int64 result; // rax
  const char *v8; // r9
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  __int64 v13; // rax
  unsigned int v14; // ebx
  __int64 *RandomAot; // rax
  __int64 v16; // rdx
  int started; // edi
  __int64 v18; // r8
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v22; // [rsp+40h] [rbp-38h]
  std::_Ref_count_base *v23[2]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v24; // [rsp+58h] [rbp-20h] BYREF
  std::_Ref_count_base *v25; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  const struct _GUID *v27; // [rsp+90h] [rbp+18h] BYREF

  v27 = a3;
  try
  {
    if ( *((_BYTE *)this + 608) )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x84,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
               (const char *)0xAA);
    (*(void (__fastcall **)(Microsoft::Diagnostics::CAotSlot *, __int64 *))(*(_QWORD *)this + 48LL))(this, &v21);
    if ( v21 )
    {
      if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this, (const unsigned __int64 *)(v21 + 40)) )
      {
        v9 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x91,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
               (const char *)0xB7);
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
        return v9;
      }
    }
    else if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
    {
      if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
             (__int64)this,
             (_QWORD *)this + 11,
             (_QWORD *)this + 13,
             0LL,
             0) )
      {
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x99,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                (const char *)0xB7);
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
        return v10;
      }
      v27 = 0LL;
      (*(void (__fastcall **)(Microsoft::Diagnostics::CAotSlot *, GUID *, GUID *, const struct _GUID **))(*(_QWORD *)this + 32LL))(
        this,
        &GUID_NULL,
        &GUID_NULL,
        &v27);
    }
    if ( !*((_QWORD *)this + 21) )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xA3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)0xE8);
      if ( v22 )
        std::_Ref_count_base::_Decref(v22);
      return v11;
    }
    if ( !Microsoft::Diagnostics::CAotSlot::IsAotPermitted(this) )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xA9,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)5);
      if ( v22 )
        std::_Ref_count_base::_Decref(v22);
      return v12;
    }
    *(_OWORD *)v23 = 0LL;
    if ( v21 )
    {
      *((_BYTE *)this + 610) = 1;
      std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>::operator=(v23, &v21);
      goto LABEL_37;
    }
    v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( !v13 || !*a4 )
    {
      RandomAot = Microsoft::Diagnostics::CAotSlot::GetRandomAot((__int64)this, &v24);
      std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>::operator=(v23, RandomAot);
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
      goto LABEL_37;
    }
    if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash((__int64)this, a2, a4, (__int64 *)v23, 0) )
    {
LABEL_37:
      started = Microsoft::Diagnostics::CTraceSlot::StartTracingHelper(
                  this,
                  (const struct _GUID *)v23[0],
                  0,
                  (__int64)v23,
                  0);
      if ( started >= 0 )
      {
        if ( v23[1] )
          std::_Ref_count_base::_Decref(v23[1]);
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
        return 0LL;
      }
      else
      {
        v19 = Microsoft::Diagnostics::CAotSlot::StartAnyAot(this, v16, v18, v8);
        v20 = v19;
        if ( v19 >= 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xCA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)started);
          if ( v23[1] )
            std::_Ref_count_base::_Decref(v23[1]);
          if ( v22 )
            std::_Ref_count_base::_Decref(v22);
          return (unsigned int)started;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xC8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v19);
          if ( v23[1] )
            std::_Ref_count_base::_Decref(v23[1]);
          if ( v22 )
            std::_Ref_count_base::_Decref(v22);
          return v20;
        }
      }
    }
    v14 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0xBB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)0x139F);
    if ( v23[1] )
      std::_Ref_count_base::_Decref(v23[1]);
    if ( v22 )
      std::_Ref_count_base::_Decref(v22);
    result = v14;
  }
  catch ( ... )
  {
    LODWORD(v27) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xCE,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                     v8);
    return (unsigned int)v27;
  }
  return result;
}
