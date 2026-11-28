/*
 * XREFs of ?StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18011BA60
 * Callers:
 *     ?OnEndScenarioParsing@SelfDiagSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18011AEC0 (-OnEndScenarioParsing@SelfDiagSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18011B81C (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18010B600 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SelfDiagSlot::StopSlotTrace(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const char *a4)
{
  __int64 result; // rax
  __int64 v7; // rax
  int v8; // ebx
  int v9; // eax
  char v10; // [rsp+20h] [rbp-2E8h]
  char v11; // [rsp+28h] [rbp-2E0h]
  __int128 v12; // [rsp+48h] [rbp-2C0h]
  _QWORD v13[2]; // [rsp+60h] [rbp-2A8h] BYREF
  int v14[2]; // [rsp+70h] [rbp-298h] BYREF
  __int64 v15; // [rsp+78h] [rbp-290h]
  __int128 v16; // [rsp+80h] [rbp-288h] BYREF
  int v17; // [rsp+90h] [rbp-278h]
  __int64 v18; // [rsp+A0h] [rbp-268h]
  char v19; // [rsp+A8h] [rbp-260h] BYREF
  char v20; // [rsp+B8h] [rbp-250h] BYREF
  _BYTE v21[8]; // [rsp+D0h] [rbp-238h] BYREF
  _BYTE v22[504]; // [rsp+D8h] [rbp-230h] BYREF
  _BYTE v23[16]; // [rsp+2D0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  v18 = -2LL;
  try
  {
    if ( *((_BYTE *)this + 544) )
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xF4,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                 (const char *)0xAA);
    }
    else
    {
      v7 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v7 )
        v7 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
      if ( v7 )
      {
        LODWORD(v12) = 1;
        HIDWORD(v12) = 0;
        *(_QWORD *)((char *)&v12 + 4) = 0x100000000LL;
        v16 = v12;
        v17 = 1;
        v8 = Microsoft::Diagnostics::TraceSlot::CancelTracingHelper((__int64)this, &v16);
        if ( v8 >= 0 )
        {
          v11 = 0;
          v10 = 0;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            v21,
            L"SelfDiagSlot_Stopped_0",
            0x400000000000LL,
            0LL,
            v10,
            v11);
          v13[0] = L"ScenarioId";
          v13[1] = 10LL;
          JsonBuilder::AddValue(
            (unsigned int)v22,
            (unsigned int)&v19,
            0,
            (unsigned int)v23,
            (__int64)v13,
            251,
            16,
            (__int64)a2);
          *(_QWORD *)v14 = L"ScenarioInstanceId";
          v15 = 18LL;
          JsonBuilder::AddValue(
            (unsigned int)v22,
            (unsigned int)&v20,
            0,
            (unsigned int)v23,
            (__int64)v14,
            251,
            16,
            (__int64)a3);
          v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                 (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
                 1);
          if ( v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              261LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
              (const char *)(unsigned int)v9);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
        }
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            263LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
            (const char *)(unsigned int)v8);
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                           a4);
  }
  return result;
}
