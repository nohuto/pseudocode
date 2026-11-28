/*
 * XREFs of ?StopSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014CC80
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
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAotSlot::StopSlotTrace(
        Microsoft::Diagnostics::CAotSlot *this,
        struct _GUID *Src,
        struct _GUID *a3,
        const unsigned __int64 *a4)
{
  __int64 result; // rax
  const char *v8; // r9
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int128 v12; // [rsp+48h] [rbp-240h]
  __int64 v13[2]; // [rsp+60h] [rbp-228h] BYREF
  __int64 v14[2]; // [rsp+70h] [rbp-218h] BYREF
  _Mtx_t v15; // [rsp+80h] [rbp-208h] BYREF
  char v16; // [rsp+88h] [rbp-200h]
  __int128 v17; // [rsp+90h] [rbp-1F8h] BYREF
  int v18; // [rsp+A0h] [rbp-1E8h]
  __int64 v19; // [rsp+B0h] [rbp-1D8h]
  __int128 v20; // [rsp+B8h] [rbp-1D0h] BYREF
  __int128 v21; // [rsp+C8h] [rbp-1C0h] BYREF
  void **v22; // [rsp+E0h] [rbp-1A8h] BYREF
  int v23[66]; // [rsp+E8h] [rbp-1A0h] BYREF
  int v24[28]; // [rsp+1F0h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v19 = -2LL;
  try
  {
    if ( *((_BYTE *)this + 608) )
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x14A,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                 (const char *)0xAA);
    }
    else
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v15,
        (Microsoft::Diagnostics::CAotSlot *)((char *)this + 8));
      if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
      {
        LODWORD(v12) = 1;
        HIDWORD(v12) = 0;
        *(_QWORD *)((char *)&v12 + 4) = 0x100000000LL;
        v17 = v12;
        v18 = 1;
        v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAotSlot *, __int128 *))(*(_QWORD *)this + 136LL))(
               this,
               &v17);
        if ( v9 >= 0 )
        {
          Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
            (__int64)&v22,
            L"AotSlot_AOTStopped_0",
            0x400000000000LL,
            0,
            0,
            0,
            0);
          v22 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
          v13[0] = (__int64)L"ScenarioId";
          v13[1] = 10LL;
          JsonBuilder::AddValue((void **)v23, &v20, 0, (__int64)v24, (char **)v13, 0xFBu, 0x10u, (char *)Src);
          v14[0] = (__int64)L"ScenarioInstanceId";
          v14[1] = 18LL;
          JsonBuilder::AddValue((void **)v23, &v21, 0, (__int64)v24, (char **)v14, 0xFBu, 0x10u, (char *)a3);
          v10 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                  (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v22,
                  1);
          if ( v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x15D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)(unsigned int)v10);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v22);
        }
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x15F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v9);
      }
      if ( v16 )
      {
        v11 = _Mtx_unlock(v15);
        if ( v11 )
          std::_Throw_C_error(v11);
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x164,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           v8);
  }
  return result;
}
