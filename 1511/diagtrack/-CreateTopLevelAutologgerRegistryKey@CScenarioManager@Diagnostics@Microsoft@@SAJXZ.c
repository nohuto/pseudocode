/*
 * XREFs of ?CreateTopLevelAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180006210
 * Callers:
 *     ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180028E84 (-SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     UtcSysprepGeneralize @ 0x1800BB210 (UtcSysprepGeneralize.c)
 * Callees:
 *     ?AddIndependentModeIfApplicable@Utils@Diagnostics@Microsoft@@SAXAEAK@Z @ 0x180015590 (-AddIndependentModeIfApplicable@Utils@Diagnostics@Microsoft@@SAXAEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800365C4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::CreateTopLevelAutologgerRegistryKey()
{
  DWORD v0; // esi
  const WCHAR *v1; // rdx
  int v2; // eax
  int v3; // eax
  const BYTE *v4; // rcx
  int v5; // eax
  int v6; // eax
  const BYTE *v7; // rcx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  wil *v15; // rcx
  __int64 result; // rax
  int v17; // eax
  int lpData; // [rsp+20h] [rbp-D8h]
  int lpDataa; // [rsp+20h] [rbp-D8h]
  int lpDatab; // [rsp+20h] [rbp-D8h]
  int lpDatac; // [rsp+20h] [rbp-D8h]
  int lpDatad; // [rsp+20h] [rbp-D8h]
  int lpDatae; // [rsp+20h] [rbp-D8h]
  int lpDataf; // [rsp+20h] [rbp-D8h]
  int lpDatag; // [rsp+20h] [rbp-D8h]
  int lpDatah; // [rsp+20h] [rbp-D8h]
  int lpDatai; // [rsp+20h] [rbp-D8h]
  BYTE v28[4]; // [rsp+50h] [rbp-A8h] BYREF
  const unsigned int *v29; // [rsp+58h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v31; // [rsp+68h] [rbp-90h] BYREF
  BYTE Data[4]; // [rsp+6Ch] [rbp-8Ch] BYREF
  BYTE v33[8]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v34; // [rsp+78h] [rbp-80h]
  BYTE *Src[2]; // [rsp+80h] [rbp-78h] BYREF
  int v36; // [rsp+90h] [rbp-68h]
  unsigned __int64 v37; // [rsp+98h] [rbp-60h]
  BYTE *v38[2]; // [rsp+A0h] [rbp-58h] BYREF
  int v39; // [rsp+B0h] [rbp-48h]
  unsigned __int64 v40; // [rsp+B8h] [rbp-40h]
  LPCWSTR lpSubKey[4]; // [rsp+C0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v34 = -2LL;
  try
  {
    std::wstring::wstring(lpSubKey, L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\");
    std::wstring::append(lpSubKey, L"AutoLogger-Diagtrack-Listener");
    v29 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    hKey = 0LL;
    Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v29);
    v1 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v1 = lpSubKey[0];
    v2 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v1, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
    if ( v2 > 0 )
      v2 = (unsigned __int16)v2 | 0x80070000;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x800,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)v2,
        lpDataa);
    }
    else
    {
      v0 = 4;
      v3 = RegSetValueExW(hKey, L"BufferSize", 0, 4u, L"@", 4u);
      if ( v3 <= 0 )
        goto LABEL_8;
    }
    v3 = (unsigned __int16)v3 | 0x80070000;
LABEL_8:
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x803,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)v3,
        lpDatab);
    }
    else
    {
      std::wstring::wstring(Src, L"%DiagtrackStorageRoot%\\ETLLogs\\AutoLogger\\AutoLogger-Diagtrack-Listener.etl");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(Src);
      v4 = (const BYTE *)Src;
      if ( v37 >= 8 )
        v4 = Src[0];
      v5 = RegSetValueExW(hKey, L"FileName", 0, 1u, v4, 2 * v36 + 2);
      if ( v5 <= 0 )
      {
LABEL_12:
        if ( v5 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x808,
            (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
            (const char *)(unsigned int)v5,
            lpDatac);
        }
        else
        {
          v6 = RegSetValueExW(
                 hKey,
                 L"FlushTimer",
                 0,
                 v0,
                 &Microsoft::Diagnostics::CETWConsumer::k_dtDefaultTraceFlushMs,
                 v0);
          if ( v6 <= 0 )
            goto LABEL_14;
        }
        v6 = (unsigned __int16)v6 | 0x80070000;
LABEL_14:
        if ( v6 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x80B,
            (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
            (const char *)(unsigned int)v6,
            lpDatad);
        }
        else
        {
          std::wstring::wstring(v38, (void *)L"{11D8A17B-F2D8-4733-B41B-6F4959ACD701}");
          v7 = (const BYTE *)v38;
          if ( v40 >= 8 )
            v7 = v38[0];
          v8 = RegSetValueExW(hKey, L"Guid", 0, 1u, v7, 2 * v39 + 2);
          if ( v8 <= 0 )
          {
LABEL_18:
            if ( v8 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x80F,
                (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
                (const char *)(unsigned int)v8,
                lpDatae);
            }
            else
            {
              *(_DWORD *)Data = 1;
              Microsoft::Diagnostics::Utils::AddIndependentModeIfApplicable((unsigned int *)Data);
              v9 = RegSetValueExW(hKey, L"LogFileMode", 0, v0, Data, v0);
              if ( v9 <= 0 )
                goto LABEL_20;
            }
            v9 = (unsigned __int16)v9 | 0x80070000;
LABEL_20:
            if ( v9 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x814,
                (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
                (const char *)(unsigned int)v9,
                lpDataf);
            }
            else
            {
              v10 = RegSetValueExW(hKey, L"MaxFileSize", 0, v0, L" ", v0);
              if ( v10 <= 0 )
                goto LABEL_22;
            }
            v10 = (unsigned __int16)v10 | 0x80070000;
LABEL_22:
            if ( v10 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x817,
                (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
                (const char *)(unsigned int)v10,
                lpDatag);
            }
            else
            {
              *(_DWORD *)v33 = 1;
              v11 = RegSetValueExW(hKey, L"Start", 0, v0, v33, v0);
              if ( v11 <= 0 )
                goto LABEL_24;
            }
            v11 = (unsigned __int16)v11 | 0x80070000;
LABEL_24:
            if ( v11 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x81B,
                (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
                (const char *)(unsigned int)v11,
                lpDatah);
            }
            else
            {
              v31 = 0;
              Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                L"%DiagtrackRegistryRoot%",
                L"AllowTimechangesToAffectEtwTimestamps",
                &v31);
              if ( !v31 )
              {
LABEL_26:
                LOBYTE(v12) = 1;
                std::wstring::_Tidy(v38, v12, 0LL);
                LOBYTE(v13) = 1;
                std::wstring::_Tidy(Src, v13, 0LL);
                v29 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
                Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v29);
                LOBYTE(v14) = 1;
                std::wstring::_Tidy(lpSubKey, v14, 0LL);
                return 0LL;
              }
            }
            *(_DWORD *)v28 = 2;
            v17 = RegSetValueExW(hKey, L"ClockType", 0, v0, v28, v0);
            if ( v17 > 0 )
              v17 = (unsigned __int16)v17 | 0x80070000;
            if ( v17 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x823,
                (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
                (const char *)(unsigned int)v17,
                lpDatai);
              JUMPOUT(0x18009BB0FLL);
            }
            goto LABEL_26;
          }
        }
        v8 = (unsigned __int16)v8 | 0x80070000;
        goto LABEL_18;
      }
    }
    v5 = (unsigned __int16)v5 | 0x80070000;
    goto LABEL_12;
  }
  catch ( ... )
  {
    *(_DWORD *)v28 = wil::ResultFromCaughtException(v15);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x828,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)*(unsigned int *)v28,
      lpData);
    return *(unsigned int *)v28;
  }
  return result;
}
