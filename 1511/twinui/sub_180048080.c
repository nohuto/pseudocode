/*
 * XREFs of sub_180048080 @ 0x180048080
 * Callers:
 *     sub_180047FEC @ 0x180047FEC (sub_180047FEC.c)
 *     sub_18022BB7C @ 0x18022BB7C (sub_18022BB7C.c)
 * Callees:
 *     sub_1800E4604 @ 0x1800E4604 (sub_1800E4604.c)
 */

DWORD __fastcall sub_180048080(int a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  DWORD result; // eax

  result = GetLastError();
  if ( !result )
  {
    sub_1800E4604(a1, a2, a3, 0, 0LL, a6, 3, -2147024228);
    return 668;
  }
  return result;
}
