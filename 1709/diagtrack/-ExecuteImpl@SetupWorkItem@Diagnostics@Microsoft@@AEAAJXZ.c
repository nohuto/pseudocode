/*
 * XREFs of ?ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F8EBC
 * Callers:
 *     ?Execute@SetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800F8C80 (-Execute@SetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000ABC8 (--0EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180021254 (--1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::SetupWorkItem::ExecuteImpl(Microsoft::Diagnostics::SetupWorkItem *this)
{
  int v2; // r15d
  __int64 v3; // r12
  __int64 v4; // rbx
  char *v5; // rax
  int v6; // ebx
  __int64 v7; // rax
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  const char *v11; // r9
  __int64 result; // rax
  ULONGLONG v13; // rax
  int v14; // ebx
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  _QWORD *v19; // rax
  __int64 v20; // rdi
  int v21; // eax
  unsigned int v22; // r13d
  int cData; // [rsp+20h] [rbp-388h]
  int pData; // [rsp+28h] [rbp-380h]
  int v25; // [rsp+30h] [rbp-378h]
  int v26; // [rsp+40h] [rbp-368h] BYREF
  int v27[2]; // [rsp+48h] [rbp-360h] BYREF
  __int64 v28; // [rsp+50h] [rbp-358h]
  int v29; // [rsp+58h] [rbp-350h] BYREF
  ULONGLONG TickCount64; // [rsp+60h] [rbp-348h]
  _BYTE v31[16]; // [rsp+68h] [rbp-340h] BYREF
  _QWORD v32[2]; // [rsp+78h] [rbp-330h] BYREF
  _QWORD v33[3]; // [rsp+88h] [rbp-320h] BYREF
  char v34; // [rsp+A0h] [rbp-308h] BYREF
  char v35; // [rsp+B0h] [rbp-2F8h] BYREF
  _QWORD v36[4]; // [rsp+C0h] [rbp-2E8h] BYREF
  _BYTE v37[48]; // [rsp+E0h] [rbp-2C8h] BYREF
  char v38[8]; // [rsp+110h] [rbp-298h] BYREF
  _BYTE v39[317]; // [rsp+118h] [rbp-290h] BYREF
  char v40; // [rsp+255h] [rbp-153h]
  _BYTE v41[16]; // [rsp+310h] [rbp-98h] BYREF
  char v42[32]; // [rsp+320h] [rbp-88h] BYREF
  __int64 v43; // [rsp+340h] [rbp-68h]
  __int64 v44; // [rsp+348h] [rbp-60h]
  char v45[16]; // [rsp+350h] [rbp-58h] BYREF
  int *v46; // [rsp+360h] [rbp-48h]
  __int64 v47; // [rsp+368h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+0h]

  v33[2] = -2LL;
  v2 = 0;
  v26 = 0;
  try
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
    TickCount64 = GetTickCount64();
    v22 = 0;
    v20 = -1LL;
    while ( 1 )
    {
      if ( v22 >= (unsigned __int64)((__int64)(*(_QWORD *)(*((_QWORD *)this + 2) + 8LL) - **((_QWORD **)this + 2)) >> 3) )
        return 0LL;
      Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v37);
      v4 = *(_QWORD *)(**((_QWORD **)this + 2) + 8LL * v22);
      v5 = std::wstring::wstring((char *)v36, &word_1801BC754);
      v6 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, _QWORD, _BYTE *))(*(_QWORD *)v4 + 24LL))(
             v4,
             v5,
             0LL,
             0LL,
             v37);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40000000CuLL) )
      {
        v43 = v3;
        v44 = 16LL;
        v7 = **((_QWORD **)this + 2);
        v8 = (const WCHAR *)(*(_QWORD *)(v7 + 8LL * v22) + 32LL);
        if ( *(_QWORD *)(*(_QWORD *)(v7 + 8LL * v22) + 56LL) >= 8uLL )
          v8 = *(const WCHAR **)v8;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v8);
        v29 = v6;
        v46 = &v29;
        v47 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E718E, v9, v10, 5u, (EVENT_DATA_DESCRIPTOR *)v42);
      }
      if ( !*(_BYTE *)(*(_QWORD *)(**((_QWORD **)this + 2) + 8LL * v22) + 64LL) && v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x48,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
          (const char *)(unsigned int)v6);
        Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v37);
        return (unsigned int)v6;
      }
      v13 = GetTickCount64();
      v14 = v13;
      if ( v13 - TickCount64 > 0xEA60 )
        break;
LABEL_27:
      Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v37);
      ++v22;
    }
    LOBYTE(v25) = 1;
    if ( v22 == ((__int64)(*(_QWORD *)(*((_QWORD *)this + 2) + 8LL) - **((_QWORD **)this + 2)) >> 3) - 1 )
    {
      LOBYTE(pData) = 0;
      LOBYTE(cData) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v38,
        L"ExceededMaxSetupDurationMsOnLastAction_0",
        0x400000000000LL,
        0LL,
        cData,
        pData,
        v25);
      v2 |= 1u;
      v40 |= 0x10u;
      v15 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v36, v3, 1u);
      v16 = (__int64)v15;
      if ( (unsigned __int64)v15[3] >= 8 )
        v16 = *v15;
      v32[0] = L"ScenarioId";
      v32[1] = 10LL;
      v17 = -1LL;
      do
        ++v17;
      while ( *(_WORD *)(v16 + 2 * v17) );
      JsonBuilder::AddValue(
        (unsigned int)v39,
        (unsigned int)&v34,
        0,
        (unsigned int)v41,
        (__int64)v32,
        245,
        2 * v17,
        v16);
      std::wstring::_Tidy_deallocate((__int64)v36);
      v26 = v14 - TickCount64;
      v33[0] = L"CurrentRuntime";
      v33[1] = 14LL;
      JsonBuilder::AddValue(
        (unsigned int)v39,
        (unsigned int)&v35,
        0,
        (unsigned int)v41,
        (__int64)v33,
        246,
        4,
        (__int64)&v26);
      v26 = 60000;
      *(_QWORD *)v27 = L"MaxAllowedRuntime";
      v28 = 17LL;
      JsonBuilder::AddValue(
        (unsigned int)v39,
        (unsigned int)v31,
        0,
        (unsigned int)v41,
        (__int64)v27,
        246,
        4,
        (__int64)&v26);
      v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
              1);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          86LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
          (const char *)(unsigned int)v18);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v38);
      goto LABEL_27;
    }
    LOBYTE(pData) = 0;
    LOBYTE(cData) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v38,
      L"ExceededMaxSetupDurationMs_0",
      0x800000000000LL,
      0LL,
      cData,
      pData,
      v25);
    v40 |= 0x10u;
    v19 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v36, v3, 1u);
    if ( v19[3] >= 8uLL )
      v19 = (_QWORD *)*v19;
    *(_QWORD *)v27 = L"ScenarioId";
    v28 = 10LL;
    do
      ++v20;
    while ( *((_WORD *)v19 + v20) );
    JsonBuilder::AddValue(
      (unsigned int)v39,
      (unsigned int)v31,
      0,
      (unsigned int)v41,
      (__int64)v27,
      245,
      2 * v20,
      (__int64)v19);
    std::wstring::_Tidy_deallocate((__int64)v36);
    v26 = v14 - TickCount64;
    *(_QWORD *)v27 = L"CurrentRuntime";
    v28 = 14LL;
    JsonBuilder::AddValue(
      (unsigned int)v39,
      (unsigned int)v31,
      0,
      (unsigned int)v41,
      (__int64)v27,
      246,
      4,
      (__int64)&v26);
    v26 = 60000;
    *(_QWORD *)v27 = L"MaxAllowedRuntime";
    v28 = 17LL;
    JsonBuilder::AddValue(
      (unsigned int)v39,
      (unsigned int)v31,
      0,
      (unsigned int)v41,
      (__int64)v27,
      246,
      4,
      (__int64)&v26);
    v21 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
            1);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        97LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
        (const char *)(unsigned int)v21);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
      (const char *)0x87C51021LL);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v38);
    Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v37);
    result = 2277838881LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
                           v11);
  }
  return result;
}
