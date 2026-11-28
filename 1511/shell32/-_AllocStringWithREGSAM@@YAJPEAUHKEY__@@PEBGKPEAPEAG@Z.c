/*
 * XREFs of ?_AllocStringWithREGSAM@@YAJPEAUHKEY__@@PEBGKPEAPEAG@Z @ 0x180294858
 * Callers:
 *     ?_QueryStartMenuClient@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x180295970 (-_QueryStartMenuClient@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     SHRegAllocDataW @ 0x1800C8AF4 (SHRegAllocDataW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _AllocStringWithREGSAM(HKEY a1, const unsigned __int16 *a2, int a3, LPVOID *a4)
{
  LSTATUS v5; // eax
  int v6; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v5 = RegOpenKeyExW(a1, a2, 0, a3 | 0x20019, &hKey);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    v6 = SHRegAllocDataW(hKey, 0LL, 0LL, 2u, a4, 0LL);
    RegCloseKey(hKey);
  }
  return (unsigned int)v6;
}
