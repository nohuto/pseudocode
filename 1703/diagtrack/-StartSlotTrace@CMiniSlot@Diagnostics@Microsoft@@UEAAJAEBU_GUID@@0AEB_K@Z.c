/*
 * XREFs of ?StartSlotTrace@CMiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014EEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014F234 (-StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CMiniSlot::StartSlotTrace(
        Microsoft::Diagnostics::CMiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        char *a4)
{
  const struct _GUID *v6; // rdx
  const struct _GUID *v7; // r8
  const unsigned __int64 *v8; // r9
  int started; // eax
  const char *v10; // r9
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 result; // rax
  int v16; // eax
  int Src; // [rsp+40h] [rbp-1D8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-1D0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-1C8h]
  _Mtx_t v20; // [rsp+58h] [rbp-1C0h] BYREF
  char v21; // [rsp+60h] [rbp-1B8h]
  __int128 v22; // [rsp+68h] [rbp-1B0h] BYREF
  __int64 v23; // [rsp+78h] [rbp-1A0h]
  void **v24; // [rsp+80h] [rbp-198h] BYREF
  int v25[66]; // [rsp+88h] [rbp-190h] BYREF
  int v26[28]; // [rsp+190h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v23 = -2LL;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v20,
      (Microsoft::Diagnostics::CMiniSlot *)((char *)this + 8));
    started = Microsoft::Diagnostics::CMiniSlot::StartSlotTraceImpl(this, v6, v7, v8);
    v11 = started;
    Src = started;
    if ( started >= 0 )
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v24,
        L"MiniSlot_MiniSlotStarted_0",
        0x400000000000LL,
        0,
        0,
        0,
        0);
      v24 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v18 = (__int64)L"ScenarioId";
      v19 = 10LL;
      JsonBuilder::AddValue((void **)v25, &v22, 0, (__int64)v26, (char **)&v18, 0xFBu, 0x10u, (char *)this + 88);
      v12 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v24,
              1);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x41,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)v12);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v24);
LABEL_12:
      if ( v21 )
      {
        v14 = _Mtx_unlock(v20);
        if ( v14 )
          std::_Throw_C_error(v14);
      }
      return v11;
    }
    if ( started != -2147024664 && started != -2147024891 && started != -2147024713 )
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v24,
        L"MiniSlot_FailedToStartMiniSlot_0",
        0x400000000000LL,
        0,
        0,
        0,
        0);
      v24 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v18 = (__int64)L"ScenarioId";
      v19 = 10LL;
      JsonBuilder::AddValue((void **)v25, &v22, 0, (__int64)v26, (char **)&v18, 0xFBu, 0x10u, (char *)this + 88);
      v18 = (__int64)L"ErrorCode";
      v19 = 9LL;
      JsonBuilder::AddValue((void **)v25, &v22, 0, (__int64)v26, (char **)&v18, 0xF7u, 4u, (char *)&Src);
      v18 = (__int64)L"Hash";
      v19 = 4LL;
      JsonBuilder::AddValue((void **)v25, &v22, 0, (__int64)v26, (char **)&v18, 0xF6u, 8u, a4);
      v13 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v24,
              1);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x56,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v24);
      v11 = Src;
      goto LABEL_12;
    }
    if ( v21 )
    {
      v16 = _Mtx_unlock(v20);
      if ( v16 )
        std::_Throw_C_error(v16);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           v10);
  }
  return result;
}
