/*
 * XREFs of sub_1805A2DC8 @ 0x1805A2DC8
 * Callers:
 *     sub_1805A2BDC @ 0x1805A2BDC (sub_1805A2BDC.c)
 *     sub_1805A2C00 @ 0x1805A2C00 (sub_1805A2C00.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1805A2D6C @ 0x1805A2D6C (sub_1805A2D6C.c)
 */

__int64 sub_1805A2DC8()
{
  unsigned int v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  _DWORD pvParam[14]; // [rsp+30h] [rbp-48h] BYREF

  v0 = 500;
  memset(pvParam, 0, sizeof(pvParam));
  if ( SystemParametersInfoW(0x92u, 0x38u, pvParam, 0) )
    return (unsigned int)sub_1805A2D6C(v2, v1, v3, v4, (double)pvParam[9] / 100.0);
  return v0;
}
