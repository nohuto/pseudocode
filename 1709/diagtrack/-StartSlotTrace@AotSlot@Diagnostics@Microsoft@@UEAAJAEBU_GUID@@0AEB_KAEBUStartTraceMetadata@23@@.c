/*
 * XREFs of ?StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1801166C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180116910 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartSlotTrace(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4,
        const struct Microsoft::Diagnostics::StartTraceMetadata *a5)
{
  int started; // eax
  const char *v7; // r9
  unsigned int v8; // ebx
  int v9; // eax
  __int64 result; // rax
  int v11; // eax
  char v12; // [rsp+20h] [rbp-278h]
  char v13; // [rsp+20h] [rbp-278h]
  char v14; // [rsp+28h] [rbp-270h]
  char v15; // [rsp+28h] [rbp-270h]
  unsigned int v16; // [rsp+40h] [rbp-258h] BYREF
  int v17[2]; // [rsp+48h] [rbp-250h] BYREF
  __int64 v18; // [rsp+50h] [rbp-248h]
  __int64 v19; // [rsp+58h] [rbp-240h]
  _BYTE v20[16]; // [rsp+60h] [rbp-238h] BYREF
  _BYTE v21[8]; // [rsp+70h] [rbp-228h] BYREF
  _BYTE v22[504]; // [rsp+78h] [rbp-220h] BYREF
  _BYTE v23[16]; // [rsp+270h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v19 = -2LL;
  try
  {
    started = Microsoft::Diagnostics::AotSlot::StartSlotTraceImpl(this, a2, a3, a4);
    v8 = started;
    v16 = started;
    if ( started >= 0 )
    {
      v14 = 0;
      v12 = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v21,
        L"AotSlot_AOTStarted_0",
        0x400000000000LL,
        0LL,
        v12,
        v14);
      *(_QWORD *)v17 = L"ScenarioId";
      v18 = 10LL;
      JsonBuilder::AddValue(
        (unsigned int)v22,
        (unsigned int)v20,
        0,
        (unsigned int)v23,
        (__int64)v17,
        251,
        16,
        (__int64)this + 8);
      v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
             1);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          79LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v9);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
      return v8;
    }
    if ( started != -2147024664 && started != -2147024891 )
    {
      if ( started == -2147024713 )
        return 0LL;
      v15 = 0;
      v13 = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v21,
        L"AotSlot_AOTStartFailed_0",
        0x400000000000LL,
        0LL,
        v13,
        v15);
      *(_QWORD *)v17 = L"ErrorCode";
      v18 = 9LL;
      JsonBuilder::AddValue(
        (unsigned int)v22,
        (unsigned int)v20,
        0,
        (unsigned int)v23,
        (__int64)v17,
        247,
        4,
        (__int64)&v16);
      v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
              1);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          107LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v11);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
      return v16;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x70,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           v7);
  }
  return result;
}
