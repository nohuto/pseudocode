/*
 * XREFs of ?GetServiceProcessId@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVCScenarioInst@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18017FC68
 * Callers:
 *     ?Execute@CGetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180080C20 (-Execute@CGetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x1800088E4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180052E2C (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?ExpandPropertyIdentifiers@CScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011426C (-ExpandPropertyIdentifiers@CScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpActionDef::GetServiceProcessId(
        __int64 a1,
        __int64 a2,
        void **a3)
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
  void **v17; // rax
  unsigned int LastError; // esi
  DWORD cbBufSize; // [rsp+30h] [rbp-88h] BYREF
  LPBYTE lpBuffer[4]; // [rsp+38h] [rbp-80h] BYREF
  LPCWSTR lpServiceName[4]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v22[32]; // [rsp+78h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  lpBuffer[1] = (LPBYTE)-2LL;
  std::wstring::wstring((const void **)lpServiceName, (const void **)(a1 + 104));
  Microsoft::Diagnostics::CScenarioInst::ExpandPropertyIdentifiers(a2, (void **)lpServiceName);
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
                      (void *)0x203,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                      v14);
        CloseServiceHandle(v11);
        CloseServiceHandle(v7);
        std::wstring::_Tidy_deallocate_only((__int64)lpServiceName);
        return LastError;
      }
      else
      {
        std::make_unique<unsigned char [0]>(lpBuffer, cbBufSize);
        if ( QueryServiceStatusEx(v11, SC_STATUS_PROCESS_INFO, lpBuffer[0], cbBufSize, &cbBufSize) )
        {
          v17 = (void **)std::to_wstring((__int64)v22);
          std::wstring::operator=(a3, v17);
          std::wstring::_Tidy_deallocate_only((__int64)v22);
          if ( lpBuffer[0] )
            operator delete(lpBuffer[0]);
          CloseServiceHandle(v11);
          CloseServiceHandle(v7);
          std::wstring::_Tidy_deallocate_only((__int64)lpServiceName);
          return 0LL;
        }
        else
        {
          v16 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x208,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                  v15);
          if ( lpBuffer[0] )
            operator delete(lpBuffer[0]);
          CloseServiceHandle(v11);
          CloseServiceHandle(v7);
          std::wstring::_Tidy_deallocate_only((__int64)lpServiceName);
          return v16;
        }
      }
    }
    else
    {
      v13 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x1FC,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              v12);
      CloseServiceHandle(v7);
      std::wstring::_Tidy_deallocate_only((__int64)lpServiceName);
      return v13;
    }
  }
  else
  {
    v8 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x1F9,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
           v6);
    std::wstring::_Tidy_deallocate_only((__int64)lpServiceName);
    return v8;
  }
}
