/*
 * XREFs of ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@1234@@Z @ 0x180059F1C
 * Callers:
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@Os@234@@Z @ 0x180059E94 (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008950 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180017C78 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018B28 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005BAAC (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180076FAC (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     IsXblaGetConsoleIdPresent @ 0x180079E54 (IsXblaGetConsoleIdPresent.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800D4FD8 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 */

// Hidden C++ exception states: #wind=4
const void **__fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceId(const void **Src, _BYTE *a2)
{
  void *v5; // rdx
  void *v6; // rdx
  int v7; // eax
  HMODULE Library; // rax
  HMODULE v9; // rbx
  FARPROC ProcAddress; // rsi
  const char *v11; // r9
  int v12; // eax
  size_t v13; // r8
  void **v14; // rax
  int v15; // eax
  void **GuidString; // rax
  int v17; // eax
  DWORD dwOptions; // [rsp+28h] [rbp-A9h]
  HKEY *dwOptionsa; // [rsp+28h] [rbp-A9h]
  HKEY hKey; // [rsp+58h] [rbp-79h] BYREF
  int v21; // [rsp+60h] [rbp-71h]
  __int64 v22; // [rsp+68h] [rbp-69h]
  HMODULE v23; // [rsp+70h] [rbp-61h]
  void *v24[4]; // [rsp+78h] [rbp-59h] BYREF
  _QWORD v25[2]; // [rsp+98h] [rbp-39h] BYREF
  _QWORD v26[4]; // [rsp+A8h] [rbp-29h] BYREF
  _DWORD v27[2]; // [rsp+C8h] [rbp-9h] BYREF
  __int16 v28; // [rsp+D0h] [rbp-1h]
  _BYTE Srca[32]; // [rsp+D8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v22 = -2LL;
  v21 = 0;
  if ( *a2 == 2 )
  {
    if ( (unsigned __int8)IsXblaGetConsoleIdPresent() && (unsigned __int8)IsXblaGetConsoleIdPresent() )
    {
      hKey = 0LL;
      if ( (int)XblaInitialize() >= 0 )
      {
        hKey = 0LL;
        if ( (int)XblaGetConsoleId(&hKey) >= 0 )
        {
          *a2 = 1;
          std::wstring::wstring(Src, hKey);
          if ( hKey )
            wil::details::FreeProcessHeap((wil::details *)hKey, v6);
          return Src;
        }
      }
      if ( hKey )
        wil::details::FreeProcessHeap((wil::details *)hKey, v5);
    }
    else
    {
      *a2 = 0;
    }
  }
  v24[2] = 0LL;
  v24[3] = (void *)7;
  LOWORD(v24[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\SQMClient",
              (const WCHAR *)L"MachineId",
              v24) >= 0
    && (unsigned __int8)Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(v24) )
  {
    std::wstring::wstring(Src, v24);
  }
  else
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v7 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", 0, 0LL, 0, 0x20019u, 0LL, &hKey, 0LL);
    if ( v7 > 0 )
      v7 = (unsigned __int16)v7 | 0x80070000;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x196,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)(unsigned int)v7,
        dwOptions);
      __debugbreak();
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    if ( hKey )
      RegCloseKey(hKey);
    Library = LoadLibraryExW(L"wpcoreutil.dll", 0LL, 0);
    v9 = Library;
    v23 = Library;
    if ( Library )
    {
      v27[0] = 1325302037;
      v27[1] = -1056473823;
      v28 = 14404;
      ProcAddress = GetProcAddress(Library, "GetDeviceUniqueID");
      if ( !ProcAddress )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1AD,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          v11);
        __debugbreak();
      }
      memset(Srca, 0, sizeof(Srca));
      LODWORD(hKey) = 32;
      dwOptionsa = &hKey;
      v12 = ((__int64 (__fastcall *)(_DWORD *, __int64, __int64, _BYTE *))ProcAddress)(v27, 10LL, 1LL, Srca);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1BC,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)(unsigned int)v12,
          (int)&hKey);
      v25[0] = 0LL;
      v25[1] = 0LL;
      v13 = 16LL;
      if ( (unsigned int)hKey <= 0x10 )
        v13 = (unsigned int)hKey;
      memcpy_0(v25, Srca, v13);
      v14 = (void **)Microsoft::Diagnostics::Utils::String::StringFromGUID(v26, (__int64)v25, 1);
      std::wstring::operator=(v24, v14);
      std::wstring::_Tidy_deallocate_only((__int64)v26);
      if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(v24) )
      {
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147942411LL);
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x1C4,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8007000BLL,
          (int)dwOptionsa);
        __debugbreak();
      }
      v15 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int128 *)L"SOFTWARE\\Microsoft\\SQMClient",
              (const WCHAR *)L"MachineId",
              (__int64)v24);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x1C6,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)(unsigned int)v15,
          (int)dwOptionsa);
        __debugbreak();
      }
    }
    else
    {
      GuidString = (void **)Microsoft::Diagnostics::Utils::String::GenerateGuidString(v26);
      std::wstring::operator=(v24, GuidString);
      std::wstring::_Tidy_deallocate_only((__int64)v26);
      v17 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int128 *)L"SOFTWARE\\Microsoft\\SQMClient",
              (const WCHAR *)L"MachineId",
              (__int64)v24);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x1CC,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)(unsigned int)v17,
          dwOptions);
        __debugbreak();
      }
      if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(v24) )
      {
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147942411LL);
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x1CE,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8007000BLL,
          dwOptions);
        __debugbreak();
      }
    }
    std::wstring::wstring(Src, v24);
    if ( v9 )
      FreeLibrary(v9);
  }
  std::wstring::_Tidy_deallocate_only((__int64)v24);
  return Src;
}
