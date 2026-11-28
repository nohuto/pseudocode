/*
 * XREFs of ?CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z @ 0x1800AB440
 * Callers:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x18007C7CC (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x1800AB35C (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

HRESULT __fastcall CreateShellSessionKey(unsigned int phkeySession, HKEY__ **regsamDesired)
{
  DWORD CurrentProcessId; // eax
  HRESULT result; // eax
  unsigned int dwSessionId; // [rsp+50h] [rbp-C8h] BYREF
  DWORD dwDisposition[3]; // [rsp+54h] [rbp-C4h] BYREF
  WCHAR szExplorerSessionKeyPath[80]; // [rsp+60h] [rbp-B8h] BYREF

  *regsamDesired = 0LL;
  CurrentProcessId = GetCurrentProcessId();
  ProcessIdToSessionId(CurrentProcessId, &dwSessionId);
  result = StringCchPrintfW(
             szExplorerSessionKeyPath,
             0x4BuLL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SessionInfo\\%d",
             dwSessionId);
  if ( result >= 0 )
  {
    result = RegCreateKeyExW(
               HKEY_CURRENT_USER,
               szExplorerSessionKeyPath,
               0,
               0LL,
               1u,
               4u,
               0LL,
               regsamDesired,
               dwDisposition);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
