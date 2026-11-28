/*
 * XREFs of ?IsSamplesPageAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsSamplesPageAvailable(SystemSettings::Environment *this, bool *a2)
{
  bool v3; // bl
  int v5; // [rsp+50h] [rbp+8h] BYREF
  DWORD v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = 4;
  v3 = 0;
  v5 = 0;
  if ( !RegGetValueW(HKEY_CURRENT_USER, L"Control Panel", L"EnableSamplesPage", 0x20000010u, 0LL, &v5, &v6) )
    v3 = v5 != 0;
  *(_BYTE *)this = v3;
  return 0LL;
}
