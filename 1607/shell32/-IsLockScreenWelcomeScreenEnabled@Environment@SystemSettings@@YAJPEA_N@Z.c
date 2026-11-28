/*
 * XREFs of ?IsLockScreenWelcomeScreenEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180544320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsLockScreenWelcomeScreenEnabled(
        SystemSettings::Environment *this,
        bool *a2)
{
  int v4; // [rsp+50h] [rbp+8h] BYREF
  DWORD v5; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  *(_BYTE *)this = 0;
  v5 = 4;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
          L"WelcomeScreenEnabled",
          0x10u,
          0LL,
          &v4,
          &v5)
    && v4 )
  {
    *(_BYTE *)this = 1;
  }
  return 0LL;
}
