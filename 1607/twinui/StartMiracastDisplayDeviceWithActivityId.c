/*
 * XREFs of StartMiracastDisplayDeviceWithActivityId @ 0x18057CCEC
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1804E19BC (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall StartMiracastDisplayDeviceWithActivityId(wchar_t *Source, int a2, __int64 a3, const void *a4)
{
  rsize_t v7; // rax
  int v9; // [rsp+20h] [rbp-258h] BYREF
  wchar_t Destination[260]; // [rsp+24h] [rbp-254h] BYREF
  int v11; // [rsp+22Ch] [rbp-4Ch]
  __int64 v12; // [rsp+230h] [rbp-48h]
  _BYTE v13[24]; // [rsp+238h] [rbp-40h] BYREF

  memset_0(Destination, 0, 0x224uLL);
  v12 = 0LL;
  v9 = 552;
  v11 = a2;
  memmove(v13, a4, 0x10uLL);
  if ( Source )
    v7 = wcsnlen(Source, 0x104uLL);
  else
    v7 = 0LL;
  if ( wcsncpy_s(Destination, 0x104uLL, Source, v7) )
    return 2147483656LL;
  else
    return D3DKMTNetDispStartMiracastDisplayDeviceEx(&v9);
}
