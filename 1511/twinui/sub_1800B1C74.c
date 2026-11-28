/*
 * XREFs of sub_1800B1C74 @ 0x1800B1C74
 * Callers:
 *     sub_180098CA0 @ 0x180098CA0 (sub_180098CA0.c)
 * Callees:
 *     sub_1800B1DE0 @ 0x1800B1DE0 (sub_1800B1DE0.c)
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1FBC @ 0x1800B1FBC (sub_1800B1FBC.c)
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

__int64 __fastcall sub_1800B1C74(LPCWSTR lpSubKey, _DWORD *a2)
{
  signed int v4; // ebx
  LSTATUS v5; // eax
  LSTATUS v6; // eax
  HKEY phkResult; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]
  __int64 v13; // [rsp+58h] [rbp-8h]
  DWORD cbData; // [rsp+88h] [rbp+28h] BYREF
  DWORD Type; // [rsp+90h] [rbp+30h] BYREF
  int Data; // [rsp+98h] [rbp+38h] BYREF

  *a2 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  sub_1800C57DC(&v11);
  v12 = -1LL;
  v13 = -1LL;
  v4 = sub_1800B3BC0(lpSubKey, &v11, 0LL);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v4 = sub_1800B1FBC(v11, &v9);
    if ( v4 >= 0 )
    {
      unknown_libname_1(&hKey);
      v4 = sub_1800B1DE0(v9, L"SplashScreen", 131097LL, &hKey);
      if ( v4 >= 0 )
      {
        unknown_libname_1(&phkResult);
        v5 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, &phkResult);
        v4 = v5;
        if ( v5 > 0 )
          v4 = (unsigned __int16)v5 | 0x80070000;
        if ( v4 >= 0 )
        {
          cbData = 4;
          v6 = RegQueryValueExW(phkResult, L"Orientation", 0LL, &Type, (LPBYTE)&Data, &cbData);
          v4 = v6;
          if ( v6 > 0 )
            v4 = (unsigned __int16)v6 | 0x80070000;
          if ( v4 >= 0 )
          {
            if ( Type == 4 )
            {
              v4 = 0;
              *a2 = Data;
            }
            else
            {
              v4 = -2147467259;
            }
          }
        }
        sub_1800B1F58(&phkResult);
      }
      CloseState(v9);
      sub_1800B1F58(&hKey);
    }
  }
  sub_1800C57DC(&v11);
  return (unsigned int)v4;
}
