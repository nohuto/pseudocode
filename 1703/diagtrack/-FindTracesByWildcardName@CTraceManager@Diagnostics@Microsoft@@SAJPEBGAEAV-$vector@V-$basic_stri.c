/*
 * XREFs of ?FindTracesByWildcardName@CTraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18001540C
 * Callers:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18000EC90 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x180146FF4 (-PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?WriteWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014F6B0 (-WriteWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800143C0 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180014A28 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1800472E8 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     std::vector_Microsoft::Diagnostics::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::LoggerEventTraceProperties___::_Resize__lambda_91eedb90e6f7d13eedc6dad17999ea11___ @ 0x180072BE0 (std--vector_Microsoft--Diagnostics--LoggerEventTraceProperties_std--allocator_Microsoft--Diagnos.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::FindTracesByWildcardName(void *a1, _QWORD *a2)
{
  signed int v4; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  unsigned int v7; // edx
  __int64 v8; // r8
  char *v9; // r9
  __int64 v10; // rcx
  signed int v11; // eax
  unsigned int v12; // ebx
  ULONG i; // ebx
  __int64 result; // rax
  ULONG LoggerCount; // [rsp+20h] [rbp-2B8h] BYREF
  void *v16[2]; // [rsp+28h] [rbp-2B0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-2A0h]
  __int64 v18; // [rsp+40h] [rbp-298h]
  char v19[32]; // [rsp+48h] [rbp-290h] BYREF
  _BYTE v20[32]; // [rsp+68h] [rbp-270h] BYREF
  char Src[40]; // [rsp+88h] [rbp-250h] BYREF
  PEVENT_TRACE_PROPERTIES PropertyArray[64]; // [rsp+B0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v18 = -2LL;
  try
  {
    *(_OWORD *)v16 = 0LL;
    v17 = 0LL;
    LoggerCount = 0;
    v4 = QueryAllTracesW(0LL, 0, &LoggerCount);
    v6 = v4;
    if ( v4 > 0 )
      v6 = (unsigned __int16)v4 | 0x80070000;
    if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147024662 )
    {
      if ( (v6 & 0x80000000) == 0 )
      {
        if ( v16[0] )
          std::_Deallocate(v16[0], (signed __int64)(v17 - (unsigned __int64)v16[0]) / 4216, 0x1078uLL);
        result = 0LL;
      }
      else
      {
        std::vector_Microsoft::Diagnostics::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::LoggerEventTraceProperties___::_Resize__lambda_91eedb90e6f7d13eedc6dad17999ea11___(
          v16,
          LoggerCount);
        memset(v16[0], 0, 4216 * (((char *)v16[1] - (char *)v16[0]) / 4216));
        v7 = LoggerCount;
        if ( LoggerCount >= 0x40 )
          v7 = 64;
        LoggerCount = v7;
        v8 = 0LL;
        v9 = (char *)v16[0];
        while ( (unsigned int)v8 < v7 )
        {
          v10 = 4216LL * (unsigned int)v8;
          *(_DWORD *)&v9[v10] = 4216;
          *(_DWORD *)((char *)v16[0] + v10 + 116) = 2168;
          *(_DWORD *)((char *)v16[0] + v10 + 112) = 120;
          v9 = (char *)v16[0];
          PropertyArray[v8] = (PEVENT_TRACE_PROPERTIES)((char *)v16[0] + v10);
          v8 = (unsigned int)(v8 + 1);
          v7 = LoggerCount;
        }
        v11 = QueryAllTracesW(PropertyArray, v7, &LoggerCount);
        v12 = v11;
        if ( v11 > 0 )
          v12 = (unsigned __int16)v11 | 0x80070000;
        if ( (v12 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x220,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
            (const char *)v12,
            LoggerCount);
          if ( v16[0] )
            std::_Deallocate(v16[0], (signed __int64)(v17 - (unsigned __int64)v16[0]) / 4216, 0x1078uLL);
          result = v12;
        }
        else
        {
          std::wstring::wstring(Src, a1);
          Microsoft::Diagnostics::Utils::String::ToLowercase(Src);
          for ( i = 0; i < LoggerCount; ++i )
          {
            std::wstring::wstring(v20, (char *)v16[0] + 4216 * i + 2168);
            std::wstring::wstring(v19, v20);
            Microsoft::Diagnostics::Utils::String::ToLowercase(v19);
            if ( std::wstring::find(v19, Src, 0LL) != -1 )
              std::vector<std::wstring>::emplace_back<std::wstring>(a2, (__int64)v20);
            std::wstring::_Tidy_deallocate_only(v19);
            std::wstring::_Tidy_deallocate_only(v20);
          }
          std::wstring::_Tidy_deallocate_only(Src);
          if ( v16[0] )
            std::_Deallocate(v16[0], (signed __int64)(v17 - (unsigned __int64)v16[0]) / 4216, 0x1078uLL);
          result = 0LL;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x202,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)v6,
        LoggerCount);
      if ( v16[0] )
        std::_Deallocate(v16[0], (signed __int64)(v17 - (unsigned __int64)v16[0]) / 4216, 0x1078uLL);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x235,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
                           v5);
  }
  return result;
}
