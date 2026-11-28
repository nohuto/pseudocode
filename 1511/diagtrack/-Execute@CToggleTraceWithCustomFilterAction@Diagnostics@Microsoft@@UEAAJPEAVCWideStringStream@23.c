/*
 * XREFs of ?Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F2480
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18000DF8C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180030634 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$make_unique@$$BY0A@E@nstd@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@_K@Z @ 0x18004633C (--$make_unique@$$BY0A@E@nstd@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@_K.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3B64 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x1800D9444 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 *     ??$make_unique@$$BY0A@U_GUID@@@nstd@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@std@@@std@@_K@Z @ 0x1800DE5F0 (--$make_unique@$$BY0A@U_GUID@@@nstd@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U.c)
 *     ?GetSizeFromTdhType@Utils@Diagnostics@Microsoft@@SAJW4_TDH_IN_TYPE@@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800ECBE4 (-GetSizeFromTdhType@Utils@Diagnostics@Microsoft@@SAJW4_TDH_IN_TYPE@@PEBV-$basic_string@GU-$char_.c)
 *     ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@@Z @ 0x1800F2CD8 (-FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTypePair@@V.c)
 *     Template_qbq @ 0x1800F5DF4 (Template_qbq.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::Execute(
        Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  wil *v3; // rcx
  __int64 result; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  const OLECHAR *v8; // rcx
  HRESULT v9; // eax
  unsigned __int32 v10; // ebx
  __int64 v11; // r15
  __int64 v12; // rsi
  unsigned int v13; // r12d
  __int64 v14; // rbx
  __int64 v15; // rdi
  Microsoft::Diagnostics::CInFlightScenario *v16; // rcx
  int SizeFromTdhType; // eax
  unsigned int v18; // r13d
  int v19; // ebx
  const WCHAR *v20; // r14
  const WCHAR *v21; // rdx
  signed int v22; // eax
  signed int v23; // ebx
  int v24; // [rsp+40h] [rbp-5C8h] BYREF
  void *v25; // [rsp+48h] [rbp-5C0h] BYREF
  signed int v26; // [rsp+50h] [rbp-5B8h] BYREF
  int v27; // [rsp+54h] [rbp-5B4h] BYREF
  unsigned int v28; // [rsp+58h] [rbp-5B0h] BYREF
  int v29; // [rsp+60h] [rbp-5A8h] BYREF
  void *v30[2]; // [rsp+68h] [rbp-5A0h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+78h] [rbp-590h] BYREF
  struct Microsoft::Diagnostics::CWideStringStream *v32[4]; // [rsp+A8h] [rbp-560h] BYREF
  _QWORD v33[4]; // [rsp+C8h] [rbp-540h] BYREF
  CLSID pclsid; // [rsp+E8h] [rbp-520h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+100h] [rbp-508h] BYREF
  void *pData[4]; // [rsp+590h] [rbp-78h] BYREF
  int *v37; // [rsp+5B0h] [rbp-58h] BYREF
  __int64 v38; // [rsp+5B8h] [rbp-50h]
  int *v39; // [rsp+5C0h] [rbp-48h]
  __int64 v40; // [rsp+5C8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+608h] [rbp+0h]

  v30[1] = (void *)-2LL;
  try
  {
    if ( *((_QWORD *)this + 4) )
    {
      std::operator+<unsigned short>((__int64)v32, (__int64)this + 16, (__int64)L"trace.etl");
      v5 = (struct Microsoft::Diagnostics::CWideStringStream *)v32;
      if ( v32[3] >= (struct Microsoft::Diagnostics::CWideStringStream *)8 )
        v5 = v32[0];
      v6 = Microsoft::Diagnostics::CTraceManager::ToggleAlternativeTrace(
             *((Microsoft::Diagnostics::CTraceManager **)&xmmword_180176CF0 + 1),
             v5,
             (struct _GUID *)((char *)this + 120),
             *((_QWORD *)this + 18),
             *((_DWORD *)this + 34),
             *((unsigned __int8 *)this + 152),
             (void **)v5,
             *((_BYTE *)this + 248));
      v7 = v6;
      if ( v6 < 0 )
      {
        if ( v6 == -2017128447 )
        {
          nstd::make_unique<_GUID [0]>(&v25, (__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 5);
          memset_0(v25, 0, 16 * ((__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 5));
          memset_0(&EnableParameters, 0, sizeof(EnableParameters));
          *(_QWORD *)&EnableParameters.Version = 2LL;
          EnableParameters.ControlFlags = 0;
          EnableParameters.EnableFilterDesc = (PEVENT_FILTER_DESCRIPTOR)v25;
          EnableParameters.FilterDescCount = (__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 5;
          v8 = (const OLECHAR *)((char *)this + 192);
          if ( *((_QWORD *)this + 27) >= 8uLL )
            v8 = *(const OLECHAR **)v8;
          v9 = CLSIDFromString(v8, &pclsid);
          v10 = v9;
          if ( v9 >= 0 )
          {
            v24 = 0;
            v11 = *((_QWORD *)this + 28);
            v12 = *((_QWORD *)this + 29);
            while ( v11 != v12 )
            {
              v13 = 0;
              v14 = *(_QWORD *)(v11 + 8);
              v15 = *(_QWORD *)(v11 + 16);
              while ( v14 != v15 )
              {
                std::wstring::wstring(pData, (_QWORD *)v14);
                v16 = (Microsoft::Diagnostics::CInFlightScenario *)*((_QWORD *)this + 6);
                if ( v16 )
                  Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(v16, (WCHAR *)pData);
                v28 = 0;
                SizeFromTdhType = Microsoft::Diagnostics::Utils::GetSizeFromTdhType(
                                    *(_DWORD *)(v14 + 32),
                                    (__int64)pData,
                                    &v28);
                v18 = SizeFromTdhType;
                if ( SizeFromTdhType < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x6C,
                    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
                    (const char *)(unsigned int)SizeFromTdhType);
                  std::wstring::_Tidy(pData, 1, 0LL);
                  operator delete[](v25);
                  std::wstring::_Tidy((void **)v32, 1, 0LL);
                  return v18;
                }
                if ( v13 + v28 < v13 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x6D,
                    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
                    (const char *)0x80070216LL);
                  std::wstring::_Tidy(pData, 1, 0LL);
                  operator delete[](v25);
                  std::wstring::_Tidy((void **)v32, 1, 0LL);
                  return 2147942934LL;
                }
                v13 += v28;
                std::wstring::_Tidy(pData, 1, 0LL);
                v14 += 40LL;
              }
              nstd::make_unique<unsigned char [0]>(v30, v13);
              v33[0] = &std::_Func_impl<std::_Callable_obj<_lambda_ede714e696099955dac1b5b81f6f517a_,0>,std::allocator<std::_Func_class<long,std::wstring &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,std::wstring &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
              v33[1] = this;
              v33[3] = v33;
              v19 = Microsoft::Diagnostics::Utils::FillBinaryBlobFromValueTypePairs(v11 + 8, v30[0], v13, v33);
              v29 = v19;
              if ( v19 < 0 )
              {
                if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
                {
                  v37 = &v24;
                  v38 = 4LL;
                  v39 = &v29;
                  v40 = 4LL;
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_18012CA05,
                    0LL,
                    0LL,
                    4u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
                  v19 = v29;
                }
                if ( v19 < 0 )
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x7F,
                    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
                    (const char *)(unsigned int)v19);
                std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v33);
                operator delete[](v30[0]);
                operator delete[](v25);
                std::wstring::_Tidy((void **)v32, 1, 0LL);
                return (unsigned int)v19;
              }
              *((void **)v25 + 2 * v24) = v30[0];
              *((_DWORD *)v25 + 4 * v24 + 2) = v13;
              *((_DWORD *)v25 + 4 * v24 + 3) = *(_DWORD *)v11;
              if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
                Template_qbq(
                  (_DWORD)v25,
                  2 * v24,
                  *((_DWORD *)v25 + 4 * v24 + 2),
                  *((_QWORD *)v25 + 2 * v24),
                  *((_DWORD *)v25 + 4 * v24 + 3));
              ++v24;
              std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v33);
              operator delete[](v30[0]);
              v11 += 32LL;
            }
            memset_0(&Properties, 0, 0x488uLL);
            Properties.Wnode.BufferSize = 1160;
            Properties.Wnode.Flags = 0x20000;
            Properties.LogFileNameOffset = 0;
            Properties.LoggerNameOffset = 640;
            v20 = (const WCHAR *)((char *)this + 160);
            if ( *((_QWORD *)v20 + 3) < 8uLL )
              v21 = v20;
            else
              v21 = *(const WCHAR **)v20;
            v22 = QueryTraceW(0LL, v21, &Properties);
            v23 = v22;
            if ( v22 > 0 )
            {
              v23 = (unsigned __int16)v22 | 0x80070000;
              v26 = v23;
            }
            else
            {
              v26 = v22;
            }
            if ( v23 >= 0 )
            {
              v27 = EnableTraceEx2(
                      Properties.Wnode.HistoricalContext,
                      &pclsid,
                      2u,
                      0xFFu,
                      0xFFFFFFFFFFFFFFFFuLL,
                      0LL,
                      0,
                      &EnableParameters);
              if ( v27 >= 0 )
              {
                operator delete[](v25);
                std::wstring::_Tidy((void **)v32, 1, 0LL);
                result = 2277838849LL;
              }
              else
              {
                if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
                {
                  v37 = &v27;
                  v38 = 4LL;
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_18012C9B2,
                    0LL,
                    0LL,
                    3u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xB0,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
                  (const char *)0x87C5100CLL);
                operator delete[](v25);
                std::wstring::_Tidy((void **)v32, 1, 0LL);
                result = 2277838860LL;
              }
            }
            else
            {
              if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
              {
                if ( *((_QWORD *)v20 + 3) >= 8uLL )
                  v20 = *(const WCHAR **)v20;
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v37, v20);
                v39 = &v26;
                v40 = 4LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_18012C955,
                  0LL,
                  0LL,
                  4u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
                v23 = v26;
              }
              if ( v23 < 0 )
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x9E,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)v23);
              operator delete[](v25);
              std::wstring::_Tidy((void **)v32, 1, 0LL);
              result = (unsigned int)v23;
            }
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x57,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v9);
            operator delete[](v25);
            std::wstring::_Tidy((void **)v32, 1, 0LL);
            result = v10;
          }
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x4A,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v6);
          std::wstring::_Tidy((void **)v32, 1, 0LL);
          result = v7;
        }
      }
      else
      {
        std::wstring::_Tidy((void **)v32, 1, 0LL);
        result = v7;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x39,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
        (const char *)0x8007010BLL);
      result = 2147942667LL;
    }
  }
  catch ( ... )
  {
    v27 = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      181LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
      (const char *)(unsigned int)v27);
    return (unsigned int)v27;
  }
  return result;
}
