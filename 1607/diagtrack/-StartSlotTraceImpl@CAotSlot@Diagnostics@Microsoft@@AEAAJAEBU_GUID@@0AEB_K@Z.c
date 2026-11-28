/*
 * XREFs of ?StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F6174
 * Callers:
 *     ?StartSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F6060 (-StartSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$?4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@1@@Z @ 0x18007D3FC (--$-4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@-$shared_ptr@VIScenarioDef@Diagnostics@Mi.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800F2874 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F3338 (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 *     ?GetRandomAot@CAotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F52F4 (-GetRandomAot@CAotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mi.c)
 *     ?IsAotPermitted@CAotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800F5458 (-IsAotPermitted@CAotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?StartAnyAot@CAotSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F5EF8 (-StartAnyAot@CAotSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CAotSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::CAotSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int64 *a4)
{
  __int64 v8; // r9
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 *RandomAot; // rax
  int started; // edi
  int v14; // eax
  std::_Ref_count_base *v15[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  std::_Ref_count_base *v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  std::_Ref_count_base *v19; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  const struct _GUID *v21; // [rsp+90h] [rbp+20h] BYREF

  v21 = a3;
  if ( *((_BYTE *)this + 380) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x81,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
             (const char *)0xAA);
  (*(void (__fastcall **)(Microsoft::Diagnostics::CAotSlot *, __int64 *))(*(_QWORD *)this + 48LL))(this, &v16);
  if ( !v16 )
  {
    if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
    {
      if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
             (__int64)this,
             (const struct _GUID *)((char *)this + 88),
             (_QWORD *)this + 13,
             0LL) )
      {
        v8 = 183LL;
        v9 = 150LL;
        goto LABEL_14;
      }
      v21 = 0LL;
      (*(void (__fastcall **)(Microsoft::Diagnostics::CAotSlot *, GUID *, GUID *, const struct _GUID **))(*(_QWORD *)this + 32LL))(
        this,
        &GUID_NULL,
        &GUID_NULL,
        &v21);
    }
LABEL_10:
    if ( !*((_QWORD *)this + 21) )
    {
      v8 = 232LL;
      v9 = 160LL;
      goto LABEL_14;
    }
    if ( !Microsoft::Diagnostics::CAotSlot::IsAotPermitted(this) )
    {
      v8 = 5LL;
      v9 = 166LL;
      goto LABEL_14;
    }
    *(_OWORD *)v15 = 0LL;
    if ( v16 )
    {
      *((_BYTE *)this + 382) = 1;
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::operator=<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
        v15,
        &v16);
    }
    else
    {
      v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v11 && *a4 )
      {
        if ( !Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash((__int64)this, a2, a4, (__int64 *)v15) )
        {
          v10 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xB8,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x139F);
          goto LABEL_30;
        }
      }
      else
      {
        RandomAot = Microsoft::Diagnostics::CAotSlot::GetRandomAot((__int64)this, &v18);
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::operator=<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
          v15,
          RandomAot);
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
      }
    }
    started = Microsoft::Diagnostics::CTraceSlot::StartTracingHelper(
                this,
                (const struct _GUID *)v15[0],
                0,
                (__int64)v15);
    if ( started >= 0 )
    {
      v10 = 0;
    }
    else
    {
      v14 = Microsoft::Diagnostics::CAotSlot::StartAnyAot(this);
      v10 = v14;
      if ( v14 >= 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)started);
        v10 = started;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v14);
      }
    }
LABEL_30:
    if ( v15[1] )
      std::_Ref_count_base::_Decref(v15[1]);
    goto LABEL_32;
  }
  if ( !Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this, (const unsigned __int64 *)(v16 + 16)) )
    goto LABEL_10;
  v8 = 183LL;
  v9 = 142LL;
LABEL_14:
  v10 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)v9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)v8);
LABEL_32:
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  return v10;
}
