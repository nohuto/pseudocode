/*
 * XREFs of sub_18005B7D8 @ 0x18005B7D8
 * Callers:
 *     sub_18005B7CC @ 0x18005B7CC (sub_18005B7CC.c)
 * Callees:
 *     sub_18005B8CC @ 0x18005B8CC (sub_18005B8CC.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800E4650 @ 0x1800E4650 (sub_1800E4650.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     __alloca_probe @ 0x18015A880 (__alloca_probe.c)
 */

__int64 __fastcall sub_18005B7D8(int a1, int a2, int a3, __int64 a4, int a5, __int64 a6, int a7, int a8, __int64 a9)
{
  wchar_t Buffer[2048]; // [rsp+50h] [rbp-2038h] BYREF
  wchar_t v14[2048]; // [rsp+1050h] [rbp-1038h] BYREF

  if ( a9 )
  {
    sub_18005C208(v14);
    sub_18005B8CC(Buffer);
  }
  else
  {
    Buffer[0] = 0;
  }
  return sub_1800E4650(a1, a2, a3, 0, 0LL, a6, a7, a8, (__int64)Buffer);
}
