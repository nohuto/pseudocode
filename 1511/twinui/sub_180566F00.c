/*
 * XREFs of sub_180566F00 @ 0x180566F00
 * Callers:
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180572050 @ 0x180572050 (sub_180572050.c)
 */

__int64 __fastcall sub_180566F00(int a1, int a2, WCHAR *a3, va_list a4)
{
  signed __int32 v5; // ebx
  LPCVOID lpSource; // [rsp+40h] [rbp-38h] BYREF
  va_list Arguments; // [rsp+48h] [rbp-30h] BYREF

  Arguments = a4;
  v5 = sub_180572050(a1, a2, (int)a3, (int)sub_180572150, 0LL, &lpSource);
  if ( v5 >= 0 )
  {
    if ( FormatMessageW(0x500u, lpSource, 0, 0, a3, 0, &Arguments) )
      v5 = 0;
    else
      v5 = sub_1800B1F90();
    LocalFree((HLOCAL)lpSource);
  }
  return (unsigned int)v5;
}
