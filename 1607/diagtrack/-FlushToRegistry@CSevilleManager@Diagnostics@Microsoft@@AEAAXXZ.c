/*
 * XREFs of ?FlushToRegistry@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0B70
 * Callers:
 *     ?Enable@CSevilleManager@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x1800B0AB0 (-Enable@CSevilleManager@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ?UpdateUploadQuota@CSevilleManager@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800B0F8C (-UpdateUploadQuota@CSevilleManager@Diagnostics@Microsoft@@QEAAXK@Z.c)
 * Callees:
 *     ?IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180009F1C (-IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180016110 (-CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x18001CF80 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSevilleManager::FlushToRegistry(Microsoft::Diagnostics::CSevilleManager *this)
{
  __int64 v2; // rcx
  int RegistryKey; // eax
  HKEY v4; // rcx
  int v5; // eax
  HKEY v6; // rcx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  if ( Microsoft::Diagnostics::CSevilleManager::IsEnabled(this) )
  {
    hKey = 0LL;
    RegistryKey = Microsoft::Diagnostics::Utils::CreateRegistryKey(
                    v2,
                    L"%DiagtrackRegistryRoot%\\SevilleSettings",
                    (__int64)&hKey,
                    0LL);
    v4 = (HKEY)retaddr;
    if ( RegistryKey < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\sevillemanager.cpp",
        (const char *)(unsigned int)RegistryKey);
    v5 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
           v4,
           L"%DiagtrackRegistryRoot%\\SevilleSettings",
           (const WCHAR *)L"DailyUploadQuotaInMb",
           *((_DWORD *)this + 20));
    v6 = (HKEY)retaddr;
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\sevillemanager.cpp",
        (const char *)(unsigned int)v5);
    v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
           v6,
           L"%DiagtrackRegistryRoot%\\SevilleSettings",
           (const WCHAR *)L"DiskSizeInMb",
           *((_DWORD *)this + 21));
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\sevillemanager.cpp",
        (const char *)(unsigned int)v7);
    if ( hKey )
      RegCloseKey(hKey);
  }
}
