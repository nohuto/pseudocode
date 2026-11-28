/*
 * XREFs of ?ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x18012F640
 * Callers:
 *     ?Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18012F420 (-Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??0EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007DA58 (--0EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007DA74 (--1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800D2E5C (-MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@PEBG_KW4Trigge.c)
 *     Template_jzq @ 0x180110238 (Template_jzq.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CSetupWorkItem::ExecuteImpl(Microsoft::Diagnostics::CSetupWorkItem *this)
{
  ULONGLONG TickCount64; // r12
  __int64 v3; // rbx
  const void **v4; // rax
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rax
  const wchar_t *v8; // r9
  const char *v9; // r9
  __int64 result; // rax
  ULONGLONG v11; // rax
  int v12; // ebx
  char *v13; // rax
  char *Src; // rcx
  __int64 v15; // rax
  int v16; // eax
  _QWORD *v17; // rax
  __int64 v18; // r14
  int v19; // eax
  unsigned int v20; // r15d
  int v21; // [rsp+40h] [rbp-278h] BYREF
  __int64 v22; // [rsp+48h] [rbp-270h] BYREF
  __int64 v23; // [rsp+50h] [rbp-268h]
  __int128 v24; // [rsp+58h] [rbp-260h] BYREF
  __int64 v25[2]; // [rsp+68h] [rbp-250h] BYREF
  __int64 v26[3]; // [rsp+78h] [rbp-240h] BYREF
  __int128 v27; // [rsp+90h] [rbp-228h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-218h] BYREF
  const void *v29[4]; // [rsp+B0h] [rbp-208h] BYREF
  void *v30[6]; // [rsp+D0h] [rbp-1E8h] BYREF
  _BYTE v31[8]; // [rsp+100h] [rbp-1B8h] BYREF
  int v32[66]; // [rsp+108h] [rbp-1B0h] BYREF
  int v33[28]; // [rsp+210h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v26[2] = -2LL;
  try
  {
    TickCount64 = GetTickCount64();
    v20 = 0;
    v18 = -1LL;
    while ( 1 )
    {
      if ( v20 >= (unsigned __int64)((__int64)(*(_QWORD *)(*((_QWORD *)this + 5) + 8LL) - **((_QWORD **)this + 5)) >> 3) )
        return 0LL;
      Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v30);
      v3 = *(_QWORD *)(**((_QWORD **)this + 5) + 8LL * v20);
      v4 = std::wstring::wstring(v29, &pwsz);
      v6 = (*(__int64 (__fastcall **)(__int64, const void **, _QWORD, _QWORD, void **))(*(_QWORD *)v3 + 24LL))(
             v3,
             v4,
             0LL,
             0LL,
             v30);
      if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
      {
        v7 = **((_QWORD **)this + 5);
        v8 = (const wchar_t *)(*(_QWORD *)(v7 + 8LL * v20) + 32LL);
        if ( *(_QWORD *)(*(_QWORD *)(v7 + 8LL * v20) + 56LL) >= 8uLL )
          v8 = *(const wchar_t **)v8;
        Template_jzq(v5, &SetupWorkItem_ExecutedAction, (__int64)this + 8, v8, v6);
      }
      if ( !*(_BYTE *)(*(_QWORD *)(**((_QWORD **)this + 5) + 8LL * v20) + 64LL) && v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x50,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
          (const char *)(unsigned int)v6);
        Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState(v30);
        return (unsigned int)v6;
      }
      v11 = GetTickCount64();
      v12 = v11;
      if ( v11 - TickCount64 > 0xEA60 )
        break;
LABEL_26:
      Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState(v30);
      ++v20;
    }
    if ( v20 == ((__int64)(*(_QWORD *)(*((_QWORD *)this + 5) + 8LL) - **((_QWORD **)this + 5)) >> 3) - 1 )
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (__int64)v31,
        L"ExceededMaxSetupDurationMsOnLastAction_0",
        0x400000000000LL);
      v13 = (char *)Microsoft::Diagnostics::Utils::String::StringFromGUID(v29, (__int64)this + 8, 1);
      Src = v13;
      if ( *((_QWORD *)v13 + 3) >= 8uLL )
        Src = *(char **)v13;
      v25[0] = (__int64)L"ScenarioId";
      v25[1] = 10LL;
      v15 = -1LL;
      do
        ++v15;
      while ( *(_WORD *)&Src[2 * v15] );
      JsonBuilder::AddValue((void **)v32, &v27, 0, (__int64)v33, (char **)v25, 0xF5u, 2 * v15, Src);
      std::wstring::_Tidy_deallocate_only((__int64)v29);
      v21 = v12 - TickCount64;
      v26[0] = (__int64)L"CurrentRuntime";
      v26[1] = 14LL;
      JsonBuilder::AddValue((void **)v32, &v28, 0, (__int64)v33, (char **)v26, 0xF6u, 4u, (char *)&v21);
      v21 = 60000;
      v22 = (__int64)L"MaxAllowedRuntime";
      v23 = 17LL;
      JsonBuilder::AddValue((void **)v32, &v24, 0, (__int64)v33, (char **)&v22, 0xF6u, 4u, (char *)&v21);
      v16 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v31,
              1);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
          (const char *)(unsigned int)v16);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v31);
      goto LABEL_26;
    }
    Microsoft::Diagnostics::CAsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (__int64)v31,
      L"ExceededMaxSetupDurationMs_0",
      0x800000000000LL);
    v17 = Microsoft::Diagnostics::Utils::String::StringFromGUID(v29, (__int64)this + 8, 1);
    if ( v17[3] >= 8uLL )
      v17 = (_QWORD *)*v17;
    v22 = (__int64)L"ScenarioId";
    v23 = 10LL;
    do
      ++v18;
    while ( *((_WORD *)v17 + v18) );
    JsonBuilder::AddValue((void **)v32, &v24, 0, (__int64)v33, (char **)&v22, 0xF5u, 2 * v18, (char *)v17);
    std::wstring::_Tidy_deallocate_only((__int64)v29);
    v21 = v12 - TickCount64;
    v22 = (__int64)L"CurrentRuntime";
    v23 = 14LL;
    JsonBuilder::AddValue((void **)v32, &v24, 0, (__int64)v33, (char **)&v22, 0xF6u, 4u, (char *)&v21);
    v21 = 60000;
    v22 = (__int64)L"MaxAllowedRuntime";
    v23 = 17LL;
    JsonBuilder::AddValue((void **)v32, &v24, 0, (__int64)v33, (char **)&v22, 0xF6u, 4u, (char *)&v21);
    v19 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
            (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v31,
            1);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x69,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
        (const char *)(unsigned int)v19);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
      (const char *)0x87C51021LL);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v31);
    Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState(v30);
    result = 2277838881LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x72,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
                           v9);
  }
  return result;
}
