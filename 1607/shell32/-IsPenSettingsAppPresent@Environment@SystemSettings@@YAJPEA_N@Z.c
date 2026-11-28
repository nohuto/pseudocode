/*
 * XREFs of ?IsPenSettingsAppPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180544720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Environment::IsPenSettingsAppPresent(SystemSettings::Environment *this, bool *a2)
{
  bool v3; // bl
  __int64 result; // rax
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  _BYTE pvData[528]; // [rsp+50h] [rbp-228h] BYREF

  pcbData[0] = 260;
  v3 = RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationSettingsApp",
         L"CustomProtocol",
         2u,
         0LL,
         pvData,
         pcbData) == 0;
  result = 0LL;
  *(_BYTE *)this = v3;
  return result;
}
