/*
 * XREFs of ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z @ 0x1801749C0
 * Callers:
 *     _GetActivationError @ 0x1801760A8 (_GetActivationError.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsAppLockerErrorAndCustomSupportStringSuccessfullyRead(HRESULT result)
{
  bool v1; // bl
  unsigned int cbData; // [rsp+40h] [rbp+8h] BYREF
  HKEY__ *AppLockerCustomStringKey; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  cbData = 4168;
  if ( result == -2147023636
    && !RegCreateKeyW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Policies\\Microsoft\\Windows\\Explorer",
          &AppLockerCustomStringKey) )
  {
    v1 = RegQueryValueExW(
           AppLockerCustomStringKey,
           L"AdminInfoUrl",
           0LL,
           0LL,
           (LPBYTE)g_szAppLockerCustomSupportLink,
           &cbData) == 0;
    RegCloseKey(AppLockerCustomStringKey);
  }
  return v1;
}
