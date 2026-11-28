/*
 * XREFs of ?IsDownlevelOSXPVistaOr10@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056E980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Environment::IsDownlevelOSXPVistaOr10(SystemSettings::Environment *this, bool *a2)
{
  char v3; // di
  wchar_t *v4; // rbx
  wchar_t *v5; // rdx
  DWORD cbData; // [rsp+30h] [rbp-248h] BYREF
  wchar_t *Context; // [rsp+38h] [rbp-240h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-238h] BYREF
  wchar_t Data[264]; // [rsp+50h] [rbp-228h] BYREF

  v3 = 0;
  *(_BYTE *)this = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup", 0, 0x20019u, &hKey) )
  {
    cbData = 520;
    if ( !RegQueryValueExW(hKey, L"UninstallSourceVersion", 0LL, 0LL, (LPBYTE)Data, &cbData) )
    {
      Context = 0LL;
      v4 = wcstok_s(Data, L".", &Context);
      v5 = wcstok_s(0LL, L".", &Context);
      if ( *v4 == a10_0[0] && v4[1] == a10_0[1] && v4[2] == a10_0[2]
        || *v4 == a5[0] && v4[1] == a5[1] && (*v5 == a1_0[0] && v5[1] == a1_0[1] || *v5 == a2_0[0] && v5[1] == a2_0[1])
        || *v4 == a6[0] && v4[1] == a6[1] && *v5 == chText[0] && v5[1] == chText[1] )
      {
        v3 = 1;
      }
      *(_BYTE *)this = v3;
    }
    RegCloseKey(hKey);
  }
  return 0LL;
}
