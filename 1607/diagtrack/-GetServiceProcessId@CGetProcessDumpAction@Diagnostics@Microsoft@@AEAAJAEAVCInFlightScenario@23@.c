/*
 * XREFs of ?GetServiceProcessId@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightScenario@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180123720
 * Callers:
 *     ?Execute@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180123330 (-Execute@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18001D5B0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180043260 (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C3ADC (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::GetServiceProcessId(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  SC_HANDLE v5; // rax
  const char *v6; // r9
  SC_HANDLE v7; // rbx
  unsigned int v8; // ebx
  const WCHAR *v10; // rdx
  SC_HANDLE v11; // rdi
  const char *v12; // r9
  unsigned int v13; // edi
  const char *v14; // r9
  const char *v15; // r9
  unsigned int v16; // esi
  _QWORD *v17; // rax
  unsigned int LastError; // esi
  DWORD cbBufSize; // [rsp+30h] [rbp-88h] BYREF
  LPBYTE lpBuffer[4]; // [rsp+38h] [rbp-80h] BYREF
  LPCWSTR lpServiceName[4]; // [rsp+58h] [rbp-60h] BYREF
  _QWORD v22[4]; // [rsp+78h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  lpBuffer[1] = (LPBYTE)-2LL;
  std::wstring::wstring((__int64)lpServiceName, (_QWORD *)(a1 + 104));
  Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(a2, lpServiceName);
  v5 = OpenSCManagerW(0LL, 0LL, 4u);
  v7 = v5;
  lpBuffer[2] = (LPBYTE)v5;
  if ( v5 )
  {
    v10 = (const WCHAR *)lpServiceName;
    if ( lpServiceName[3] >= (LPCWSTR)8 )
      v10 = lpServiceName[0];
    v11 = OpenServiceW(v5, v10, 4u);
    lpBuffer[3] = (LPBYTE)v11;
    if ( v11 )
    {
      cbBufSize = 0;
      if ( QueryServiceStatusEx(v11, SC_STATUS_PROCESS_INFO, 0LL, 0, &cbBufSize) || GetLastError() != 122 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x1FA,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                      v14);
        CloseServiceHandle(v11);
        CloseServiceHandle(v7);
        std::wstring::_Tidy(lpServiceName, 1, 0LL);
        return LastError;
      }
      else
      {
        std::make_unique<unsigned char [0]>(lpBuffer, cbBufSize);
        if ( QueryServiceStatusEx(v11, SC_STATUS_PROCESS_INFO, lpBuffer[0], cbBufSize, &cbBufSize) )
        {
          v17 = std::to_wstring(v22);
          std::wstring::operator=(a3, v17);
          std::wstring::_Tidy(v22, 1, 0LL);
          if ( lpBuffer[0] )
            operator delete(lpBuffer[0]);
          CloseServiceHandle(v11);
          CloseServiceHandle(v7);
          std::wstring::_Tidy(lpServiceName, 1, 0LL);
          return 0LL;
        }
        else
        {
          v16 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1FF,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                  v15);
          if ( lpBuffer[0] )
            operator delete(lpBuffer[0]);
          CloseServiceHandle(v11);
          CloseServiceHandle(v7);
          std::wstring::_Tidy(lpServiceName, 1, 0LL);
          return v16;
        }
      }
    }
    else
    {
      v13 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x1F3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              v12);
      CloseServiceHandle(v7);
      std::wstring::_Tidy(lpServiceName, 1, 0LL);
      return v13;
    }
  }
  else
  {
    v8 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x1F0,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
           v6);
    std::wstring::_Tidy(lpServiceName, 1, 0LL);
    return v8;
  }
}
