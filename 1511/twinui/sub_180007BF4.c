/*
 * XREFs of sub_180007BF4 @ 0x180007BF4
 * Callers:
 *     sub_180007C60 @ 0x180007C60 (sub_180007C60.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

_BOOL8 sub_180007BF4()
{
  _WORD pvParam[264]; // [rsp+20h] [rbp-228h] BYREF

  memset(pvParam, 0, 0x208uLL);
  SystemParametersInfoW(0x73u, 0x104u, pvParam, 0);
  return pvParam[0] == 0;
}
