/*
 * XREFs of sub_180591B90 @ 0x180591B90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180591DEC @ 0x180591DEC (sub_180591DEC.c)
 *     sub_180596B14 @ 0x180596B14 (sub_180596B14.c)
 */

__int64 __fastcall sub_180591B90(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int *v5; // rax
  _BYTE v7[56]; // [rsp+20h] [rbp-48h] BYREF

  v5 = (unsigned int *)sub_180596B14(v7, a1);
  if ( (v5[12] & 0x80000000) == 0 )
    sub_180591DEC(a4, *v5);
  return 1LL;
}
