/*
 * XREFs of ?FindTracesByWildcardName@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18001C900
 * Callers:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x180014628 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x1800F2F08 (-PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?WriteWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F8860 (-WriteWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001CB90 (-ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001D6EC (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002DB74 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18002E780 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?resize@?$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180049B58 (-resize@-$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V-$allocator@ULoggerEventTra.c)
 *     ?_Tidy@?$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x180049C30 (-_Tidy@-$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V-$allocator@ULoggerEventTrac.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180081BA4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::FindTracesByWildcardName(__int64 a1, __int64 a2)
{
  signed int v4; // eax
  unsigned int v5; // ebx
  char *v6; // rsi
  ULONG v7; // edx
  ULONG i; // r8d
  _EVENT_TRACE_PROPERTIES *v9; // rcx
  signed int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  ULONG j; // ebx
  __int64 v14; // rax
  __int64 v15; // r9
  _QWORD *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  const char *v19; // r9
  __int64 result; // rax
  ULONG LoggerCount; // [rsp+20h] [rbp-2B8h] BYREF
  void *v22[2]; // [rsp+28h] [rbp-2B0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-2A0h]
  __int64 v24; // [rsp+40h] [rbp-298h]
  _WORD v25[8]; // [rsp+48h] [rbp-290h] BYREF
  __int64 v26; // [rsp+58h] [rbp-280h]
  __int64 v27; // [rsp+60h] [rbp-278h]
  _WORD v28[8]; // [rsp+68h] [rbp-270h] BYREF
  __int64 v29; // [rsp+78h] [rbp-260h]
  __int64 v30; // [rsp+80h] [rbp-258h]
  _QWORD v31[5]; // [rsp+88h] [rbp-250h] BYREF
  PEVENT_TRACE_PROPERTIES PropertyArray[64]; // [rsp+B0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v24 = -2LL;
  try
  {
    *(_OWORD *)v22 = 0LL;
    v23 = 0LL;
    LoggerCount = 0;
    v4 = QueryAllTracesW(0LL, 0, &LoggerCount);
    v5 = v4;
    if ( v4 > 0 )
      v5 = (unsigned __int16)v4 | 0x80070000;
    if ( (v5 & 0x80000000) == 0 )
    {
      std::vector<Microsoft::Diagnostics::LoggerEventTraceProperties>::_Tidy(v22);
      result = 0LL;
    }
    else if ( v5 == -2147024662 )
    {
      std::vector<Microsoft::Diagnostics::LoggerEventTraceProperties>::resize(v22, LoggerCount);
      v6 = (char *)v22[0];
      memset(v22[0], 0, 4216 * (((char *)v22[1] - (char *)v22[0]) / 4216));
      v7 = LoggerCount;
      if ( LoggerCount >= 0x40 )
        v7 = 64;
      LoggerCount = v7;
      for ( i = 0; i < v7; ++i )
      {
        v9 = (_EVENT_TRACE_PROPERTIES *)&v6[4216 * i];
        v9->Wnode.BufferSize = 4216;
        v9->LoggerNameOffset = 2168;
        v9->LogFileNameOffset = 120;
        PropertyArray[i] = v9;
        v7 = LoggerCount;
      }
      v10 = QueryAllTracesW(PropertyArray, v7, &LoggerCount);
      v11 = v10;
      if ( v10 > 0 )
        v11 = (unsigned __int16)v10 | 0x80070000;
      if ( (v11 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CC5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)v11);
        std::vector<Microsoft::Diagnostics::LoggerEventTraceProperties>::_Tidy(v22);
        result = v11;
      }
      else
      {
        std::wstring::wstring(v31, a1);
        Microsoft::Diagnostics::Utils::ToLowercase(v31);
        for ( j = 0; j < LoggerCount; ++j )
        {
          v30 = 7LL;
          v29 = 0LL;
          v28[0] = 0;
          v14 = std::char_traits<unsigned short>::length(&v6[4216 * j + 2168]);
          std::wstring::assign(v28, &v6[v15 + 2168], v14);
          v27 = 7LL;
          v26 = 0LL;
          v25[0] = 0;
          std::wstring::assign(v25, v28, 0LL, -1LL, LoggerCount);
          Microsoft::Diagnostics::Utils::ToLowercase(v25);
          v16 = v31;
          if ( v31[3] >= 8uLL )
            v16 = (_QWORD *)v31[0];
          if ( std::wstring::find(v25, v16, 0LL, v31[2]) != -1 )
            std::vector<std::wstring>::push_back(a2, v28);
          LOBYTE(v17) = 1;
          std::wstring::_Tidy(v25, v17, 0LL);
          LOBYTE(v18) = 1;
          std::wstring::_Tidy(v28, v18, 0LL);
        }
        LOBYTE(v12) = 1;
        std::wstring::_Tidy(v31, v12, 0LL);
        std::vector<Microsoft::Diagnostics::LoggerEventTraceProperties>::_Tidy(v22);
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CA7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)v5);
      std::vector<Microsoft::Diagnostics::LoggerEventTraceProperties>::_Tidy(v22);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1CDA,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           v19);
  }
  return result;
}
