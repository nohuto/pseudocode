/*
 * XREFs of ?StartSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180119BE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180119EDC (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::StartSlotTrace(
        Microsoft::Diagnostics::MiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4,
        const struct Microsoft::Diagnostics::StartTraceMetadata *a5)
{
  int started; // ebx
  const char *v8; // r9
  int v9; // eax
  unsigned __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  __int64 result; // rax
  char v14; // [rsp+20h] [rbp-278h]
  char v15; // [rsp+20h] [rbp-278h]
  char v16; // [rsp+28h] [rbp-270h]
  char v17; // [rsp+28h] [rbp-270h]
  unsigned int v18; // [rsp+40h] [rbp-258h] BYREF
  int v19[2]; // [rsp+48h] [rbp-250h] BYREF
  __int64 v20; // [rsp+50h] [rbp-248h]
  _BYTE v21[16]; // [rsp+58h] [rbp-240h] BYREF
  __int64 v22; // [rsp+68h] [rbp-230h]
  _BYTE v23[8]; // [rsp+70h] [rbp-228h] BYREF
  _BYTE v24[504]; // [rsp+78h] [rbp-220h] BYREF
  _BYTE v25[16]; // [rsp+270h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v22 = -2LL;
  try
  {
    started = Microsoft::Diagnostics::MiniSlot::StartSlotTraceImpl(this, a2, a3, a4);
    v18 = started;
    if ( started >= 0 )
    {
      v16 = 0;
      v14 = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v23,
        L"MiniSlot_MiniSlotStarted_0",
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
      v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
             1);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          50LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)v9);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v23);
      return (unsigned int)started;
    }
    if ( started != -2147024891 )
    {
      v10 = (unsigned int)(started + 2147024726);
      if ( (unsigned int)v10 > 0x3E || (v11 = 0x4000000000002001LL, !_bittest64(&v11, v10)) )
      {
        v17 = 0;
        v15 = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v23,
          L"MiniSlot_FailedToStartMiniSlot_0",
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
            73LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v12);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v23);
        return v18;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           v8);
  }
  return result;
}
