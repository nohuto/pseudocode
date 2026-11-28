/*
 * XREFs of ?IsDomainController@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180025780
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Environment::IsDomainController(SystemSettings::Environment *this, bool *a2)
{
  BOOL Version; // eax
  bool v4; // dl
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v7; // [rsp+13Ah] [rbp-1Eh]

  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  v4 = 0;
  if ( Version )
    v4 = v7 == 2;
  *(_BYTE *)this = v4;
  return 0LL;
}
