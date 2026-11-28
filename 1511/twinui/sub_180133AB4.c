/*
 * XREFs of sub_180133AB4 @ 0x180133AB4
 * Callers:
 *     sub_18009BC94 @ 0x18009BC94 (sub_18009BC94.c)
 *     sub_1800C8F70 @ 0x1800C8F70 (sub_1800C8F70.c)
 *     sub_1800C9248 @ 0x1800C9248 (sub_1800C9248.c)
 *     sub_1800CFECC @ 0x1800CFECC (sub_1800CFECC.c)
 *     sub_1800CFFC0 @ 0x1800CFFC0 (sub_1800CFFC0.c)
 *     sub_1800D00F0 @ 0x1800D00F0 (sub_1800D00F0.c)
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 *     sub_1800D5FD0 @ 0x1800D5FD0 (sub_1800D5FD0.c)
 *     sub_180124F40 @ 0x180124F40 (sub_180124F40.c)
 *     sub_18013465C @ 0x18013465C (sub_18013465C.c)
 *     sub_1802D68E0 @ 0x1802D68E0 (sub_1802D68E0.c)
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 *     sub_1802D9480 @ 0x1802D9480 (sub_1802D9480.c)
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 *     sub_180318DA4 @ 0x180318DA4 (sub_180318DA4.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_18054F6D4 @ 0x18054F6D4 (sub_18054F6D4.c)
 */

char sub_180133AB4(int *a1, __int64 a2, unsigned int a3, ...)
{
  char v3; // di
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v3 = 0;
  if ( !byte_18075D2D0 )
  {
    if ( sub_180113F18(HKEY_LOCAL_MACHINE, lpSubKey, (const WCHAR *)L"FakeFailure", va) >= 0 )
    {
      switch ( (_DWORD)v8 )
      {
        case 2:
          *a1 = -2023406815;
          break;
        case 3:
          *a1 = -2023406814;
          break;
        case 4:
          *a1 = -2147418094;
          break;
        case 5:
          *a1 = -2147022986;
          break;
      }
    }
    byte_18075D2D0 = 1;
  }
  if ( *a1 >= 0 )
    return 1;
  if ( *a1 != -2147024882 && *a1 != -2144862209 )
    sub_18054F6D4(a1, a1, a2, a3);
  if ( *a1 >= 0 )
    return 1;
  return v3;
}
