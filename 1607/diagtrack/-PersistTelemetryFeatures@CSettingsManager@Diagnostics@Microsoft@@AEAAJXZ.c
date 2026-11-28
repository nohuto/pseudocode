/*
 * XREFs of ?PersistTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A467C
 * Callers:
 *     ??1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009ED74 (--1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180016110 (-CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::PersistTelemetryFeatures(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  int RegistryKey; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  unsigned __int32 v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // eax
  __int64 *v9; // rbx
  __int64 *v10; // rdi
  const WCHAR *v11; // rdx
  unsigned __int32 v12; // eax
  unsigned int v13; // ebx
  char *v14; // [rsp+38h] [rbp-20h] BYREF
  char v15; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  try
  {
    hKey = 0LL;
    RegistryKey = Microsoft::Diagnostics::Utils::CreateRegistryKey(
                    (__int64)this,
                    (const WCHAR *)L"%DiagtrackRegistryRoot%\\TelemetryNamespaces",
                    (__int64)&hKey,
                    0LL);
    v3 = RegistryKey;
    if ( RegistryKey >= 0 )
    {
      v6 = RegDeleteTreeW(hKey, 0LL);
      if ( v6 )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x888,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
               (const char *)v6);
        if ( hKey )
          RegCloseKey(hKey);
        result = v7;
      }
      else
      {
        v14 = (char *)this + 280;
        v8 = _Mtx_lock((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 280));
        std::_Check_C_return(v8);
        v15 = 1;
        v9 = (__int64 *)*((_QWORD *)this + 8);
        v10 = v9;
        while ( 1 )
        {
          v9 = (__int64 *)*v9;
          if ( v9 == v10 )
            break;
          if ( (unsigned __int64)v9[5] < 8 )
            v11 = (const WCHAR *)(v9 + 2);
          else
            v11 = (const WCHAR *)v9[2];
          v12 = RegSetValueExW(hKey, v11, 0, 0xBu, (const BYTE *)v9 + 48, 8u);
          if ( v12 )
          {
            v13 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x892,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                    (const char *)v12);
            std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v14);
            if ( hKey )
              RegCloseKey(hKey);
            return v13;
          }
        }
        std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v14);
        if ( hKey )
          RegCloseKey(hKey);
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x886,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)RegistryKey);
      if ( hKey )
        RegCloseKey(hKey);
      result = v3;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x897,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v4);
  }
  return result;
}
