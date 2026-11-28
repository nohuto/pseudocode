/*
 * XREFs of ?PersistTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008AABC
 * Callers:
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007CA0C (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800313FC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::PersistTelemetryFeatures(
        Microsoft::Diagnostics::SettingsManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  unsigned __int32 v6; // eax
  unsigned int v7; // ebx
  __int64 **v8; // rdi
  __int64 *i; // rbx
  const WCHAR *v10; // rdx
  unsigned __int32 v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // eax
  int lpData; // [rsp+20h] [rbp-38h]
  _Mtx_t v16; // [rsp+38h] [rbp-20h] BYREF
  char v17; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  try
  {
    hKey = 0LL;
    v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
           HKEY_LOCAL_MACHINE,
           L"%DiagtrackRegistryRoot%\\TelemetryNamespaces",
           &hKey,
           0LL,
           lpData,
           0);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v6 = RegDeleteTreeW(hKey, 0LL);
      if ( v6 )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0xAC9,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
               (const char *)v6);
        if ( hKey )
          RegCloseKey(hKey);
        result = v7;
      }
      else
      {
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)&v16,
          (Microsoft::Diagnostics::SettingsManager *)((char *)this + 288));
        v8 = (__int64 **)*((_QWORD *)this + 9);
        for ( i = *v8; i != (__int64 *)v8; i = (__int64 *)*i )
        {
          v10 = (const WCHAR *)(i + 2);
          if ( (unsigned __int64)i[5] >= 8 )
            v10 = (const WCHAR *)i[2];
          v11 = RegSetValueExW(hKey, v10, 0, 0xBu, (const BYTE *)i + 48, 8u);
          if ( v11 )
          {
            v12 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0xAD3,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                    (const char *)v11);
            if ( v17 )
            {
              v13 = _Mtx_unlock(v16);
              if ( v13 )
                std::_Throw_C_error(v13);
            }
            if ( hKey )
              RegCloseKey(hKey);
            return v12;
          }
        }
        if ( v17 )
        {
          v14 = _Mtx_unlock(v16);
          if ( v14 )
            std::_Throw_C_error(v14);
        }
        if ( hKey )
          RegCloseKey(hKey);
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xAC7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v2);
      if ( hKey )
        RegCloseKey(hKey);
      result = v3;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAD8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v4);
  }
  return result;
}
