/*
 * XREFs of sub_1805A1E10 @ 0x1805A1E10
 * Callers:
 *     sub_1802EE7C0 @ 0x1802EE7C0 (sub_1802EE7C0.c)
 *     sub_180385FC0 @ 0x180385FC0 (sub_180385FC0.c)
 *     sub_1803870E0 @ 0x1803870E0 (sub_1803870E0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1805A1E10(_FILETIME a1, unsigned int *a2)
{
  char v2; // bl
  _FILETIME v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  v2 = 0;
  if ( (a2[2] & 1) != 0 )
  {
    GetSystemTimeAsFileTime(&v5);
    return v5.dwLowDateTime + ((unsigned __int64)v5.dwHighDateTime << 32) - ((unsigned __int64)a2[1] << 32) - *a2 < 0x58028E44000LL;
  }
  return v2;
}
