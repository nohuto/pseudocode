/*
 * XREFs of sub_1805638E8 @ 0x1805638E8
 * Callers:
 *     sub_1804C6150 @ 0x1804C6150 (sub_1804C6150.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1805638E8(wchar_t *Source, int a2, __int64 a3, const void *a4)
{
  rsize_t v7; // rax
  int v9; // [rsp+20h] [rbp-258h] BYREF
  wchar_t Destination[278]; // [rsp+24h] [rbp-254h] BYREF

  memset(Destination, 0, 0x224uLL);
  *(_QWORD *)&Destination[262] = 0LL;
  v9 = 552;
  *(_DWORD *)&Destination[260] = a2;
  memmove(&Destination[266], a4, 0x10uLL);
  if ( Source )
    v7 = wcsnlen(Source, 0x104uLL);
  else
    v7 = 0LL;
  if ( wcsncpy_s(Destination, 0x104uLL, Source, v7) )
    return 2147483656LL;
  else
    return D3DKMTNetDispStartMiracastDisplayDeviceEx(&v9);
}
