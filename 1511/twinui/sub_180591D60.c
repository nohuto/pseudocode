/*
 * XREFs of sub_180591D60 @ 0x180591D60
 * Callers:
 *     sub_180591CAC @ 0x180591CAC (sub_180591CAC.c)
 *     sub_180591DEC @ 0x180591DEC (sub_180591DEC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180591D60(int a1, int a2)
{
  __int64 result; // rax
  _DWORD v5[12]; // [rsp+20h] [rbp-48h] BYREF

  result = WinSqmIsOptedIn();
  if ( (_DWORD)result )
  {
    memset(v5, 0, sizeof(v5));
    v5[10] = 0;
    v5[2] = a1;
    v5[0] = 1;
    v5[6] = a2;
    v5[4] = 1;
    v5[8] = 1;
    return WinSqmAddToStream(0LL, 12035LL, 3LL, v5);
  }
  return result;
}
