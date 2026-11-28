/*
 * XREFs of ?_ClearMRU@StartStoreMFUApps@Start@SystemSettings@@AEAAXXZ @ 0x180204EB4
 * Callers:
 *     ?_TrackPrograms@StartStoreMFUApps@Start@SystemSettings@@AEAAJ_N@Z @ 0x180205368 (-_TrackPrograms@StartStoreMFUApps@Start@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 */

void __fastcall SystemSettings::Start::StartStoreMFUApps::_ClearMRU(SystemSettings::Start::StartStoreMFUApps *this)
{
  int v1; // ebx
  LPCWSTR *v2; // rdi
  _QWORD v3[4]; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0;
  v3[0] = L"Software\\Microsoft\\Internet Explorer\\TypedURLs";
  v2 = (LPCWSTR *)v3;
  v3[1] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TypedPaths";
  v3[2] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU";
  v3[3] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Doc Find Spec MRU";
  do
  {
    SHDeleteKeyW(HKEY_CURRENT_USER, *v2);
    SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)*v2);
    ++v1;
    ++v2;
  }
  while ( (unsigned __int64)v1 < 4 );
}
