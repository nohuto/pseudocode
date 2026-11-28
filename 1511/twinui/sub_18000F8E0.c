/*
 * XREFs of sub_18000F8E0 @ 0x18000F8E0
 * Callers:
 *     sub_18000F7D0 @ 0x18000F7D0 (sub_18000F7D0.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 */

char sub_18000F8E0()
{
  char v0; // bl
  bool v1; // di
  int v2; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  DWORD pdwReturnedProductType; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  pdwReturnedProductType = 0;
  v1 = 0;
  if ( GetProductInfo(0x7FFFFFFFu, 0x7FFFFFFFu, 0x7FFFFFFFu, 0x7FFFFFFFu, &pdwReturnedProductType) )
  {
    v2 = 0;
    v1 = ((pdwReturnedProductType - 125) & 0xFFFFFFFA) == 0;
  }
  else
  {
    v2 = sub_180047FCC(retaddr, 96LL, "shell\\inc\\cortanahelp.h");
  }
  if ( v2 >= 0 && v1 )
    return 1;
  return v0;
}
