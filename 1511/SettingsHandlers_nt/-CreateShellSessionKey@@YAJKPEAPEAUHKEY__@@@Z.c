/*
 * XREFs of ?CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z @ 0x1800BFA84
 * Callers:
 *     ?OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ @ 0x1800C5030 (-OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ.c)
 *     ?_GetScalingSessionKey@CDisplayDataSingleton@@AEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@_N@Z @ 0x1800C9F44 (-_GetScalingSessionKey@CDisplayDataSingleton@@AEAA-AV-$shared_any_t@V-$shared_storage@V-$unique_.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 */

signed int __fastcall CreateShellSessionKey(REGSAM samDesired, PHKEY phkResult)
{
  DWORD CurrentProcessId; // eax
  signed int result; // eax
  DWORD pSessionId; // [rsp+50h] [rbp-C8h] BYREF
  DWORD dwDisposition[3]; // [rsp+54h] [rbp-C4h] BYREF
  WCHAR SubKey[80]; // [rsp+60h] [rbp-B8h] BYREF

  *phkResult = 0LL;
  CurrentProcessId = GetCurrentProcessId();
  ProcessIdToSessionId(CurrentProcessId, &pSessionId);
  result = StringCchPrintfW(
             (unsigned __int16 *)SubKey,
             75LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SessionInfo\\%d",
             pSessionId);
  if ( result >= 0 )
  {
    result = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 1u, samDesired, 0LL, phkResult, dwDisposition);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
