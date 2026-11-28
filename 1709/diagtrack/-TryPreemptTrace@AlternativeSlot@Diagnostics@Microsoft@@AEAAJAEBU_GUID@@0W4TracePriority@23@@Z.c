/*
 * XREFs of ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z @ 0x1801141F0
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180113160 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     _lambda_6c994d14ae68c91644af8008fd017e2f_::operator() @ 0x180111564 (_lambda_6c994d14ae68c91644af8008fd017e2f_--operator().c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace(_QWORD *a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  int v14; // [rsp+20h] [rbp-2E8h]
  char v15; // [rsp+28h] [rbp-2E0h]
  char v16; // [rsp+30h] [rbp-2D8h]
  int v17[2]; // [rsp+40h] [rbp-2C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-2C0h]
  _BYTE v19[24]; // [rsp+50h] [rbp-2B8h] BYREF
  std::_Ref_count_base *v20[2]; // [rsp+78h] [rbp-290h] BYREF
  __int128 v21; // [rsp+88h] [rbp-280h] BYREF
  _QWORD *v22; // [rsp+98h] [rbp-270h]
  char v23; // [rsp+A0h] [rbp-268h]
  __int64 v24; // [rsp+A8h] [rbp-260h]
  __int128 v25; // [rsp+B0h] [rbp-258h] BYREF
  _BYTE v26[8]; // [rsp+C0h] [rbp-248h] BYREF
  _BYTE v27[317]; // [rsp+C8h] [rbp-240h] BYREF
  char v28; // [rsp+205h] [rbp-103h]
  _BYTE v29[16]; // [rsp+2C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  v24 = -2LL;
  try
  {
    *(_OWORD *)v20 = 0LL;
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)a1,
           (__int64)(a1 + 1),
           a1 + 3,
           (__int64)v20,
           0) )
    {
      *(_QWORD *)v19 = a2;
      *(_QWORD *)&v19[8] = a3;
      *(_QWORD *)&v19[16] = a1;
      v21 = *(_OWORD *)v19;
      v22 = a1;
      v23 = 1;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 40LL))(a1)
        && (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 120LL))(a1)
        || *((_DWORD *)v20[0] + 8) < a4 )
      {
        v25 = *(_OWORD *)(a1 + 1);
        *(__m128i *)&v19[4] = _mm_load_si128((const __m128i *)&_xmm);
        *(_DWORD *)v19 = 0;
        *(_DWORD *)&v19[16] = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v19[4], 12));
        v11 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*a1 + 152LL))(a1, v19);
        v12 = v11;
        if ( v11 >= 0 )
        {
          v23 = 0;
          v16 = 1;
          v15 = 0;
          LOBYTE(v14) = 0;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            v26,
            L"AlternativeTracePreempted_0",
            0x400000000000LL,
            0LL,
            v14,
            v15,
            v16);
          v28 |= 0x10u;
          *(_QWORD *)v17 = L"ScenarioId";
          v18 = 10LL;
          JsonBuilder::AddValue((unsigned int)v27, (unsigned int)v19, 0, (unsigned int)v29, (__int64)v17, 251, 16, a2);
          *(_QWORD *)v17 = L"ScenarioInstanceId";
          v18 = 18LL;
          JsonBuilder::AddValue((unsigned int)v27, (unsigned int)v19, 0, (unsigned int)v29, (__int64)v17, 251, 16, a3);
          *(_QWORD *)v17 = L"TraceOwnedBy";
          v18 = 12LL;
          JsonBuilder::AddValue(
            (unsigned int)v27,
            (unsigned int)v19,
            0,
            (unsigned int)v29,
            (__int64)v17,
            251,
            16,
            (__int64)&v25);
          *(_QWORD *)v17 = L"TraceOwnedByInstanceId";
          v18 = 22LL;
          JsonBuilder::AddValue(
            (unsigned int)v27,
            (unsigned int)v19,
            0,
            (unsigned int)v29,
            (__int64)v17,
            251,
            16,
            (__int64)(a1 + 72));
          v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v26,
                  1);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              620LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)(unsigned int)v13);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
          if ( v20[1] )
            std::_Ref_count_base::_Decref(v20[1]);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x25F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)(unsigned int)v11);
          v23 = 0;
          lambda_6c994d14ae68c91644af8008fd017e2f_::operator()((__int64 *)&v21);
          if ( v20[1] )
            std::_Ref_count_base::_Decref(v20[1]);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x272,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)0x87C51002LL);
        v23 = 0;
        lambda_6c994d14ae68c91644af8008fd017e2f_::operator()((__int64 *)&v21);
        if ( v20[1] )
          std::_Ref_count_base::_Decref(v20[1]);
        result = 2277838850LL;
      }
    }
    else
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x23F,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
             (const char *)0x139F);
      if ( v20[1] )
        std::_Ref_count_base::_Decref(v20[1]);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x275,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           v9);
  }
  return result;
}
