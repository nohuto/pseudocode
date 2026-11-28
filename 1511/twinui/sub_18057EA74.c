/*
 * XREFs of sub_18057EA74 @ 0x18057EA74
 * Callers:
 *     sub_1802C04F4 @ 0x1802C04F4 (sub_1802C04F4.c)
 *     sub_1802C81F8 @ 0x1802C81F8 (sub_1802C81F8.c)
 *     sub_1802CEF80 @ 0x1802CEF80 (sub_1802CEF80.c)
 *     sub_18041C97C @ 0x18041C97C (sub_18041C97C.c)
 *     sub_180593AB4 @ 0x180593AB4 (sub_180593AB4.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 */

__int64 __fastcall sub_18057EA74(LPWSTR lpExeName, PDWORD lpdwSize)
{
  int v4; // ebx
  HANDLE hProcess; // [rsp+40h] [rbp+18h] BYREF

  unknown_libname_1(&hProcess);
  v4 = sub_1800B2E90(0x1000u, 2, &hProcess);
  if ( v4 < 0 )
    goto LABEL_5;
  if ( !QueryFullProcessImageNameW(hProcess, 0, lpExeName, lpdwSize) )
  {
    v4 = sub_1800B1F90();
    if ( v4 >= 0 )
      goto LABEL_6;
LABEL_5:
    *lpExeName = 0;
    *lpdwSize = 0;
    goto LABEL_6;
  }
  v4 = 0;
LABEL_6:
  sub_1800B31EC(&hProcess);
  return (unsigned int)v4;
}
