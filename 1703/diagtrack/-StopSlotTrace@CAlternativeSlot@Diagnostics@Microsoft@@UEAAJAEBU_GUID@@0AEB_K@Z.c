/*
 * XREFs of ?StopSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014A6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CAlternativeSlot::StopSlotTrace(
        Microsoft::Diagnostics::CAlternativeSlot *this,
        struct _GUID *Src,
        struct _GUID *a3,
        const unsigned __int64 *a4)
{
  __int64 result; // rax
  const char *v9; // r9
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  char v14[8]; // [rsp+40h] [rbp-298h] BYREF
  _Mtx_t v15; // [rsp+48h] [rbp-290h] BYREF
  char v16; // [rsp+50h] [rbp-288h]
  __int128 v17; // [rsp+58h] [rbp-280h]
  __int64 v18[2]; // [rsp+70h] [rbp-268h] BYREF
  __int64 v19[2]; // [rsp+80h] [rbp-258h] BYREF
  __int64 v20[2]; // [rsp+90h] [rbp-248h] BYREF
  __int64 v21[2]; // [rsp+A0h] [rbp-238h] BYREF
  __int128 v22; // [rsp+B0h] [rbp-228h] BYREF
  int v23; // [rsp+C0h] [rbp-218h]
  __int64 v24; // [rsp+D0h] [rbp-208h]
  __int128 v25; // [rsp+D8h] [rbp-200h] BYREF
  __int128 v26; // [rsp+E8h] [rbp-1F0h] BYREF
  __int128 v27; // [rsp+F8h] [rbp-1E0h] BYREF
  __int128 v28; // [rsp+108h] [rbp-1D0h] BYREF
  char v29[24]; // [rsp+118h] [rbp-1C0h] BYREF
  void **v30; // [rsp+130h] [rbp-1A8h] BYREF
  int v31[66]; // [rsp+138h] [rbp-1A0h] BYREF
  int v32[28]; // [rsp+240h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v24 = -2LL;
  try
  {
    if ( *((_BYTE *)this + 608) )
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xD3,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                 (const char *)0xAA);
    }
    else
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v15,
        (Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 8));
      if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
      {
        if ( !*a4 || *((_QWORD *)this + 13) == *a4 )
        {
          *(_OWORD *)v29 = *(_OWORD *)((char *)this + 88);
          LODWORD(v17) = 1;
          HIDWORD(v17) = 0;
          *(_QWORD *)((char *)&v17 + 4) = 0x100000000LL;
          v22 = v17;
          v23 = 0;
          *(_DWORD *)v14 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAlternativeSlot *, __int128 *))(*(_QWORD *)this + 136LL))(
                             this,
                             &v22);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
            (__int64)&v30,
            L"AlternativeSlot_AlternativeTraceStopped_0",
            0x400000000000LL,
            0,
            0,
            0,
            0);
          v30 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
          v18[0] = (__int64)L"ScenarioId";
          v18[1] = 10LL;
          JsonBuilder::AddValue((void **)v31, &v25, 0, (__int64)v32, (char **)v18, 0xFBu, 0x10u, (char *)Src);
          v19[0] = (__int64)L"ScenarioInstanceId";
          v19[1] = 18LL;
          JsonBuilder::AddValue((void **)v31, &v26, 0, (__int64)v32, (char **)v19, 0xFBu, 0x10u, (char *)a3);
          v20[0] = (__int64)L"ErrorCode";
          v20[1] = 9LL;
          JsonBuilder::AddValue((void **)v31, &v27, 0, (__int64)v32, (char **)v20, 0xF7u, 4u, v14);
          v21[0] = (__int64)L"TraceOwnedBy";
          v21[1] = 12LL;
          JsonBuilder::AddValue((void **)v31, &v28, 0, (__int64)v32, (char **)v21, 0xFBu, 0x10u, v29);
          v12 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                  (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v30,
                  1);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xF8,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)(unsigned int)v12);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v30);
          if ( v16 )
          {
            v13 = _Mtx_unlock(v15);
            if ( v13 )
              std::_Throw_C_error(v13);
          }
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)0x87C5100DLL);
          if ( v16 )
          {
            v11 = _Mtx_unlock(v15);
            if ( v11 )
              std::_Throw_C_error(v11);
          }
          result = 2277838861LL;
        }
      }
      else
      {
        if ( v16 )
        {
          v10 = _Mtx_unlock(v15);
          if ( v10 )
            std::_Throw_C_error(v10);
        }
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x101,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           v9);
  }
  return result;
}
