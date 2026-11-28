/*
 * XREFs of ?StopSlotTrace@CMiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014F440
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z @ 0x180075F9C (-ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CMiniSlot::StopSlotTrace(
        Microsoft::Diagnostics::CMiniSlot *this,
        struct _GUID *Src,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  __int64 result; // rax
  const char *v7; // r9
  int v8; // edi
  int v9; // eax
  int v10; // eax
  __int128 v11; // [rsp+48h] [rbp-210h]
  __int64 v12[2]; // [rsp+60h] [rbp-1F8h] BYREF
  _Mtx_t v13; // [rsp+70h] [rbp-1E8h] BYREF
  char v14; // [rsp+78h] [rbp-1E0h]
  __int128 v15; // [rsp+80h] [rbp-1D8h] BYREF
  int v16; // [rsp+90h] [rbp-1C8h]
  __int64 v17; // [rsp+A0h] [rbp-1B8h]
  __int128 v18; // [rsp+A8h] [rbp-1B0h] BYREF
  void **v19; // [rsp+C0h] [rbp-198h] BYREF
  void *v20; // [rsp+C8h] [rbp-190h] BYREF
  int v21[28]; // [rsp+1D0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v17 = -2LL;
  try
  {
    if ( *((_BYTE *)this + 608) )
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xDD,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                 (const char *)0xAA);
    }
    else
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v13,
        (Microsoft::Diagnostics::CMiniSlot *)((char *)this + 8));
      if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
      {
        LODWORD(v11) = 1;
        HIDWORD(v11) = 0;
        *(_QWORD *)((char *)&v11 + 4) = 0x100000000LL;
        v15 = v11;
        v16 = 1;
        v8 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CMiniSlot *, __int128 *))(*(_QWORD *)this + 136LL))(
               this,
               &v15);
        if ( v8 >= 0 )
        {
          Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
            (__int64)&v19,
            L"MiniSlot_MiniSlotStopped_0",
            0x400000000000LL,
            0,
            0,
            0,
            0);
          v19 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
          v12[0] = (__int64)L"ScenarioId";
          v12[1] = 10LL;
          JsonBuilder::AddValue(&v20, &v18, 0, (__int64)v21, (char **)v12, 0xFBu, 0x10u, (char *)Src);
          v9 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                 (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v19,
                 1);
          if ( v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xEF,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
              (const char *)(unsigned int)v9);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v19);
        }
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xF1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v8);
        Microsoft::Diagnostics::CMiniSlot::ClearWerTraceKeys(*((_DWORD *)this + 153));
      }
      if ( v14 )
      {
        v10 = _Mtx_unlock(v13);
        if ( v10 )
          std::_Throw_C_error(v10);
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF9,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           v7);
  }
  return result;
}
