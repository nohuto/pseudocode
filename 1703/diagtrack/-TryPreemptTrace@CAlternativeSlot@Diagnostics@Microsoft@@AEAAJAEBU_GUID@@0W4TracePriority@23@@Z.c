/*
 * XREFs of ?TryPreemptTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z @ 0x18014AA98
 * Callers:
 *     ?StartSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014A120 (-StartSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     wil::ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___ @ 0x18007CE8C (wil--ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800D2E5C (-MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@PEBG_KW4Trigge.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     _lambda_ab191325f32e8b972ce17f6e0f2fe47f_::operator() @ 0x1801489D4 (_lambda_ab191325f32e8b972ce17f6e0f2fe47f_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAlternativeSlot::TryPreemptTrace(_QWORD *a1, char *a2, char *a3, int a4)
{
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v14; // [rsp+40h] [rbp-238h] BYREF
  __int64 v15; // [rsp+48h] [rbp-230h]
  _BYTE v16[24]; // [rsp+50h] [rbp-228h] BYREF
  std::_Ref_count_base *v17[2]; // [rsp+78h] [rbp-200h] BYREF
  _BYTE v18[24]; // [rsp+88h] [rbp-1F0h] BYREF
  char v19; // [rsp+A0h] [rbp-1D8h]
  __int64 v20; // [rsp+A8h] [rbp-1D0h]
  __int128 v21; // [rsp+B0h] [rbp-1C8h] BYREF
  _BYTE v22[8]; // [rsp+C0h] [rbp-1B8h] BYREF
  int v23[66]; // [rsp+C8h] [rbp-1B0h] BYREF
  int v24[28]; // [rsp+1D0h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v20 = -2LL;
  try
  {
    *(_OWORD *)v17 = 0LL;
    if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)a1,
           a1 + 11,
           a1 + 13,
           (__int64 *)v17,
           0) )
    {
      *(_QWORD *)v16 = a2;
      *(_QWORD *)&v16[8] = a3;
      *(_QWORD *)&v16[16] = a1;
      wil::ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___((__int64)v18, (__int128 *)v16);
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 40LL))(a1)
        && (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 112LL))(a1)
        || *((_DWORD *)v17[0] + 8) < a4 )
      {
        v21 = *(_OWORD *)(a1 + 11);
        *(__m128i *)&v16[4] = _mm_load_si128((const __m128i *)&_xmm);
        *(_DWORD *)v16 = 0;
        *(_DWORD *)&v16[16] = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v16[4], 12));
        v11 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*a1 + 136LL))(a1, v16);
        v12 = v11;
        if ( v11 >= 0 )
        {
          v19 = 0;
          Microsoft::Diagnostics::CAsimovSyntheticEvent::MakeScenarioSyntheticEvent(
            (__int64)v22,
            L"AlternativeTracePreempted_0",
            0x400000000000LL);
          v14 = (__int64)L"ScenarioId";
          v15 = 10LL;
          JsonBuilder::AddValue((void **)v23, v16, 0, (__int64)v24, (char **)&v14, 0xFBu, 0x10u, a2);
          v14 = (__int64)L"ScenarioInstanceId";
          v15 = 18LL;
          JsonBuilder::AddValue((void **)v23, v16, 0, (__int64)v24, (char **)&v14, 0xFBu, 0x10u, a3);
          v14 = (__int64)L"TraceOwnedBy";
          v15 = 12LL;
          JsonBuilder::AddValue((void **)v23, v16, 0, (__int64)v24, (char **)&v14, 0xFBu, 0x10u, (char *)&v21);
          v13 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                  (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v22,
                  1);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x208,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)(unsigned int)v13);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v22);
          if ( v17[1] )
            std::_Ref_count_base::_Decref(v17[1]);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1FC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)(unsigned int)v11);
          if ( v19 )
          {
            v19 = 0;
            lambda_ab191325f32e8b972ce17f6e0f2fe47f_::operator()((__int64)v18);
          }
          if ( v17[1] )
            std::_Ref_count_base::_Decref(v17[1]);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x20E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)0x87C51002LL);
        if ( v19 )
        {
          v19 = 0;
          lambda_ab191325f32e8b972ce17f6e0f2fe47f_::operator()((__int64)v18);
        }
        if ( v17[1] )
          std::_Ref_count_base::_Decref(v17[1]);
        result = 2277838850LL;
      }
    }
    else
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1DD,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
             (const char *)0x139F);
      if ( v17[1] )
        std::_Ref_count_base::_Decref(v17[1]);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x211,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           v9);
  }
  return result;
}
