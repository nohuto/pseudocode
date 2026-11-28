/*
 * XREFs of sub_1800B1B94 @ 0x1800B1B94
 * Callers:
 *     sub_1800AFBBC @ 0x1800AFBBC (sub_1800AFBBC.c)
 *     sub_1800B0B20 @ 0x1800B0B20 (sub_1800B0B20.c)
 *     sub_1802B0C98 @ 0x1802B0C98 (sub_1802B0C98.c)
 *     sub_1803DDF80 @ 0x1803DDF80 (sub_1803DDF80.c)
 *     sub_1804FD94C @ 0x1804FD94C (sub_1804FD94C.c)
 *     sub_180580370 @ 0x180580370 (sub_180580370.c)
 *     sub_180580C84 @ 0x180580C84 (sub_180580C84.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800B3E7C @ 0x1800B3E7C (sub_1800B3E7C.c)
 */

__int64 __fastcall sub_1800B1B94(HWND hWnd, LPWSTR *a2)
{
  int v4; // ecx
  HANDLE v5; // rsi
  int v6; // edi
  ATOM PropW; // bp
  int v9; // edx
  int v10; // ecx
  LPWSTR v11; // rbx
  signed __int32 LastError; // eax
  LPWSTR v13; // rax
  int v14[14]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+10h] BYREF
  DWORD dwProcessId; // [rsp+80h] [rbp+18h] BYREF
  LPWSTR lpBuffer; // [rsp+88h] [rbp+20h]

  *a2 = 0LL;
  if ( !(unsigned int)GetWindowBand(hWnd, &v15) )
    return (unsigned int)-2147024890;
  if ( v15 > 0x12 )
    return (unsigned int)-2147024809;
  v4 = 438098;
  if ( !_bittest(&v4, v15) )
    return (unsigned int)-2147024809;
  if ( GetWindowThreadProcessId(hWnd, &dwProcessId) || (v6 = sub_1800B1F90(), v6 >= 0) )
  {
    v5 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( v5 || (v6 = sub_1800B1F90(), v6 >= 0) )
    {
      if ( !(unsigned int)USER32_2521(v5, v14) )
      {
        v6 = -2147024890;
        goto LABEL_10;
      }
      v6 = 0;
      if ( v14[0] != 2 || (PropW = (unsigned __int16)GetPropW(hWnd, L"{9F4C2855-9F79-4B39-A8D0-E1D42DE1D5F3} 5")) == 0 )
      {
LABEL_8:
        if ( !*a2 )
          v6 = sub_1800B3E7C(v5);
        goto LABEL_10;
      }
      lpBuffer = 0LL;
      CoTaskMemFree(0LL);
      v6 = sub_1800B2050(v10, v9, 0, 260);
      if ( v6 < 0 )
      {
        v11 = lpBuffer;
      }
      else
      {
        v11 = lpBuffer;
        if ( GlobalGetAtomNameW(PropW, lpBuffer, 260) )
        {
          v6 = 0;
LABEL_25:
          v13 = v11;
          v11 = 0LL;
          *a2 = v13;
          goto LABEL_27;
        }
        LastError = GetLastError();
        v6 = LastError;
        if ( LastError > 0 )
          v6 = (unsigned __int16)LastError | 0x80070000;
        if ( v6 >= 0 )
          goto LABEL_25;
      }
LABEL_27:
      CoTaskMemFree(v11);
      if ( v6 >= 0 )
        goto LABEL_8;
LABEL_10:
      CloseHandle(v5);
    }
  }
  return (unsigned int)v6;
}
