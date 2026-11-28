/*
 * XREFs of ?StartSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18011B4A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18011B81C (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SelfDiagSlot::StartSlotTrace(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4,
        const struct Microsoft::Diagnostics::StartTraceMetadata *a5)
{
  int started; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // eax
  __int64 result; // rax
  char v14; // [rsp+20h] [rbp-288h]
  char v15; // [rsp+20h] [rbp-288h]
  char v16; // [rsp+28h] [rbp-280h]
  char v17; // [rsp+28h] [rbp-280h]
  unsigned int v18; // [rsp+40h] [rbp-268h] BYREF
  int v19[2]; // [rsp+48h] [rbp-260h] BYREF
  __int64 v20; // [rsp+50h] [rbp-258h]
  _BYTE v21[16]; // [rsp+58h] [rbp-250h] BYREF
  __int64 v22; // [rsp+68h] [rbp-240h]
  _BYTE v23[8]; // [rsp+70h] [rbp-238h] BYREF
  _BYTE v24[504]; // [rsp+78h] [rbp-230h] BYREF
  _BYTE v25[16]; // [rsp+270h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v22 = -2LL;
  try
  {
    started = Microsoft::Diagnostics::SelfDiagSlot::StartSlotTraceImpl(this, a2, a3, a4);
    v10 = started;
    v18 = started;
    if ( started >= 0 )
    {
      v16 = 0;
      v14 = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v23,
        L"SelfDiagSlot_Started_0",
        0x400000000000LL,
        0LL,
        v14,
        v16);
      *(_QWORD *)v19 = L"ScenarioId";
      v20 = 10LL;
      JsonBuilder::AddValue(
        (unsigned int)v24,
        (unsigned int)v21,
        0,
        (unsigned int)v25,
        (__int64)v19,
        251,
        16,
        (__int64)this + 8);
      *(_QWORD *)v19 = L"ScenarioInstanceId";
      v20 = 18LL;
      JsonBuilder::AddValue(
        (unsigned int)v24,
        (unsigned int)v21,
        0,
        (unsigned int)v25,
        (__int64)v19,
        251,
        16,
        (__int64)a3);
      v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
              1);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          41LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
          (const char *)(unsigned int)v11);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v23);
      return v10;
    }
    if ( started != -2147024664 && started != -2147024713 )
    {
      v17 = 0;
      v15 = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v23,
        L"SelfDiagSlot_DiagStartFailed_0",
        0x400000000000LL,
        0LL,
        v15,
        v17);
      *(_QWORD *)v19 = L"ScenarioId";
      v20 = 10LL;
      JsonBuilder::AddValue(
        (unsigned int)v24,
        (unsigned int)v21,
        0,
        (unsigned int)v25,
        (__int64)v19,
        251,
        16,
        (__int64)this + 8);
      *(_QWORD *)v19 = L"ScenarioInstanceId";
      v20 = 18LL;
      JsonBuilder::AddValue(
        (unsigned int)v24,
        (unsigned int)v21,
        0,
        (unsigned int)v25,
        (__int64)v19,
        251,
        16,
        (__int64)a3);
      *(_QWORD *)v19 = L"ErrorCode";
      v20 = 9LL;
      JsonBuilder::AddValue(
        (unsigned int)v24,
        (unsigned int)v21,
        0,
        (unsigned int)v25,
        (__int64)v19,
        247,
        4,
        (__int64)&v18);
      *(_QWORD *)v19 = L"Hash";
      v20 = 4LL;
      JsonBuilder::AddValue(
        (unsigned int)v24,
        (unsigned int)v21,
        0,
        (unsigned int)v25,
        (__int64)v19,
        246,
        8,
        (__int64)a4);
      v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
              1);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          60LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
          (const char *)(unsigned int)v12);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v23);
      return v18;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x41,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                           v9);
  }
  return result;
}
