/*
 * XREFs of ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18010776C
 * Callers:
 *     ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x18010C998 (-PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18010E86C (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18011A31C (-WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800307E4 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008E938 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     std::vector_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties___::_Resize__lambda_49da04c3b91be5cbff70bf9a5390babf___ @ 0x180095244 (std--vector_Microsoft--Diagnostics--Utils--LoggerEventTraceProperties_std--allocator_Microsoft--.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1801093E4 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(_WORD *Src, __int64 *a2)
{
  signed int v4; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  __int64 result; // rax
  unsigned int v8; // edx
  __int64 v9; // r8
  char *v10; // r9
  __int64 v11; // rcx
  signed int v12; // eax
  unsigned int v13; // ebx
  ULONG i; // ebx
  ULONG LoggerCount; // [rsp+20h] [rbp-2B8h] BYREF
  void *v16[2]; // [rsp+28h] [rbp-2B0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-2A0h]
  __int64 v18; // [rsp+40h] [rbp-298h]
  char v19[32]; // [rsp+48h] [rbp-290h] BYREF
  char v20[32]; // [rsp+68h] [rbp-270h] BYREF
  char v21[40]; // [rsp+88h] [rbp-250h] BYREF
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
      if ( (v6 & 0x80000000) != 0 )
      {
        std::vector_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties___::_Resize__lambda_49da04c3b91be5cbff70bf9a5390babf___(
          (__int64)v16,
          LoggerCount);
        memset(v16[0], 0, 4216 * (((char *)v16[1] - (char *)v16[0]) / 4216));
        v8 = LoggerCount;
        if ( LoggerCount >= 0x40 )
          v8 = 64;
        LoggerCount = v8;
        v9 = 0LL;
        v10 = (char *)v16[0];
        while ( (unsigned int)v9 < v8 )
        {
          v11 = 4216LL * (unsigned int)v9;
          *(_DWORD *)&v10[v11] = 4216;
          *(_DWORD *)((char *)v16[0] + v11 + 116) = 120;
          *(_DWORD *)((char *)v16[0] + v11 + 112) = 2168;
          v10 = (char *)v16[0];
          PropertyArray[v9] = (PEVENT_TRACE_PROPERTIES)((char *)v16[0] + v11);
          v9 = (unsigned int)(v9 + 1);
          v8 = LoggerCount;
        }
        v12 = QueryAllTracesW(PropertyArray, v8, &LoggerCount);
        v13 = v12;
        if ( v12 > 0 )
          v13 = (unsigned __int16)v12 | 0x80070000;
        if ( (v13 & 0x80000000) == 0 )
        {
          std::wstring::wstring(v21, Src);
          Microsoft::Diagnostics::Utils::String::ToLowercase(v21);
          for ( i = 0; i < LoggerCount; ++i )
          {
            std::wstring::wstring(v20, (_WORD *)v16[0] + 2108 * i + 60);
            std::wstring::wstring((__int64)v19);
            Microsoft::Diagnostics::Utils::String::ToLowercase(v19);
            if ( std::wstring::find(v19, v21, 0LL) != -1 )
              std::vector<std::wstring>::emplace_back<std::wstring>(a2, (__int64)v20);
            std::wstring::_Tidy_deallocate((__int64)v19);
            std::wstring::_Tidy_deallocate((__int64)v20);
          }
          std::wstring::_Tidy_deallocate((__int64)v21);
          if ( v16[0] )
            std::_Deallocate((char *)v16[0], (signed __int64)(v17 - (unsigned __int64)v16[0]) / 4216, 0x1078uLL);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x24F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
            (const char *)v13);
          if ( v16[0] )
            std::_Deallocate((char *)v16[0], (signed __int64)(v17 - (unsigned __int64)v16[0]) / 4216, 0x1078uLL);
          result = v13;
        }
      }
      else
      {
        if ( v16[0] )
          std::_Deallocate((char *)v16[0], (signed __int64)(v17 - (unsigned __int64)v16[0]) / 4216, 0x1078uLL);
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x231,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)v6);
      if ( v16[0] )
        std::_Deallocate((char *)v16[0], (signed __int64)(v17 - (unsigned __int64)v16[0]) / 4216, 0x1078uLL);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x264,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
                           v5);
  }
  return result;
}
