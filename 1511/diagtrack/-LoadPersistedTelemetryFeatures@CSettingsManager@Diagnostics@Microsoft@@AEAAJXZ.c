/*
 * XREFs of ?LoadPersistedTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180007D94
 * Callers:
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18000A6C4 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002EA64 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x18002F8B0 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@3@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800B7C4C (-CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$HandleT@URegistryKeyTraits@@@Wrappe.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800B84A4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAAEA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800C4F7C (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K_ea_1800C4F7C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::LoadPersistedTelemetryFeatures(
        _RTL_CRITICAL_SECTION *this)
{
  int RegistryKey; // eax
  unsigned int v3; // ebx
  unsigned __int32 v4; // eax
  DWORD v5; // edi
  WCHAR *v6; // r8
  __int64 v7; // rdx
  unsigned __int32 v8; // ebx
  wil *v9; // rcx
  __int64 result; // rax
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  _QWORD *v13; // rax
  int v14; // [rsp+20h] [rbp-B8h]
  int v15; // [rsp+20h] [rbp-B8h]
  unsigned int v16; // [rsp+20h] [rbp-B8h]
  unsigned int v17; // [rsp+20h] [rbp-B8h]
  DWORD cbMaxValueNameLen; // [rsp+60h] [rbp-78h] BYREF
  DWORD cchValueName; // [rsp+64h] [rbp-74h] BYREF
  const unsigned int *v20; // [rsp+68h] [rbp-70h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-68h]
  DWORD cbData; // [rsp+78h] [rbp-60h] BYREF
  DWORD Type; // [rsp+7Ch] [rbp-5Ch] BYREF
  BYTE Data[8]; // [rsp+80h] [rbp-58h] BYREF
  _RTL_CRITICAL_SECTION *v25; // [rsp+88h] [rbp-50h] BYREF
  char v26; // [rsp+90h] [rbp-48h]
  __int64 v27; // [rsp+98h] [rbp-40h]
  LPWSTR lpValueName[4]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v27 = -2LL;
  try
  {
    v20 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    hKey = 0LL;
    RegistryKey = Microsoft::Diagnostics::Utils::CreateRegistryKey((void *)L"%DiagtrackRegistryRoot%\\TelemetryNamespaces");
    v3 = RegistryKey;
    if ( RegistryKey < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x50F,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)RegistryKey,
        v15);
      v20 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v20);
      result = v3;
    }
    else
    {
      cbMaxValueNameLen = 0;
      v4 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cbMaxValueNameLen, 0LL, 0LL, 0LL);
      if ( v4 )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x51F,
                (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                (const char *)v4,
                v16);
        v20 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v20);
        result = v11;
      }
      else
      {
        ++cbMaxValueNameLen;
        v5 = 0;
        while ( 1 )
        {
          std::wstring::wstring(lpValueName, cbMaxValueNameLen, 0LL);
          cchValueName = cbMaxValueNameLen;
          Type = 11;
          *(_QWORD *)Data = 0LL;
          cbData = 8;
          v6 = (WCHAR *)lpValueName;
          if ( lpValueName[3] >= (LPWSTR)8 )
            v6 = lpValueName[0];
          v8 = RegEnumValueW(hKey, v5, v6, &cchValueName, 0LL, &Type, Data, &cbData);
          if ( v8 )
            break;
          if ( Type == 11 && cbData == 8 )
          {
            std::wstring::resize(lpValueName, cchValueName, 0LL);
            v25 = this + 5;
            EnterCriticalSection(this + 5);
            v26 = 1;
            v13 = (_QWORD *)std::unordered_map<std::wstring,unsigned __int64>::operator[](
                              &this[1].OwningThread,
                              lpValueName);
            *v13 = *(_QWORD *)Data;
            ++v5;
            utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v25);
          }
          LOBYTE(v7) = 1;
          std::wstring::_Tidy(lpValueName, v7, 0LL);
        }
        LOBYTE(v7) = 1;
        std::wstring::_Tidy(lpValueName, v7, 0LL);
        if ( v8 == 259 )
        {
          v20 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
          Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v20);
          result = 0LL;
        }
        else
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x54C,
                  (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                  (const char *)v8,
                  v17);
          v20 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
          Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v20);
          result = v12;
        }
      }
    }
  }
  catch ( ... )
  {
    cchValueName = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x551,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)cchValueName,
      v14);
    return cchValueName;
  }
  return result;
}
