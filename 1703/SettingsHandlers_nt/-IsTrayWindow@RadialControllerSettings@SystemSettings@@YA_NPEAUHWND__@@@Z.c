/*
 * XREFs of ?IsTrayWindow@RadialControllerSettings@SystemSettings@@YA_NPEAUHWND__@@@Z @ 0x180221394
 * Callers:
 *     ?ShouldIncludeDesktopWindow@RadialControllerSettings@SystemSettings@@YA_NQEAUHWND__@@@Z @ 0x1802213FC (-ShouldIncludeDesktopWindow@RadialControllerSettings@SystemSettings@@YA_NQEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 */

bool __fastcall SystemSettings::RadialControllerSettings::IsTrayWindow(
        SystemSettings::RadialControllerSettings *this,
        HWND a2)
{
  char v2; // bl
  WCHAR ClassName[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( GetClassNameW((HWND)this, ClassName, 260) )
    return _wcsicmp((const wchar_t *)ClassName, (const wchar_t *)L"Shell_TrayWnd") == 0;
  return v2;
}
