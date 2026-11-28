/*
 * XREFs of ?IsDownlevelOS7@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056E590
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Environment::IsDownlevelOS7(SystemSettings::Environment *this, bool *a2)
{
  char v3; // bl
  wchar_t *v4; // rsi
  wchar_t *v5; // rax
  int v6; // edx
  int v7; // ecx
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
      v6 = *v4 - a6[0];
      if ( !v6 )
        v6 = v4[1] - a6[1];
      if ( !v6 )
      {
        v7 = *v5 - a1_0[0];
        if ( !v7 )
          v7 = v5[1] - a1_0[1];
        if ( !v7 )
          v3 = 1;
      }
      *(_BYTE *)this = v3;
    }
    RegCloseKey(hKey);
  }
  return 0LL;
}
