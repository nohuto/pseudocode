/*
 * XREFs of sub_1802F91AC @ 0x1802F91AC
 * Callers:
 *     sub_1802F75F0 @ 0x1802F75F0 (sub_1802F75F0.c)
 *     sub_1802F7670 @ 0x1802F7670 (sub_1802F7670.c)
 *     sub_1802F76F0 @ 0x1802F76F0 (sub_1802F76F0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802F791C @ 0x1802F791C (sub_1802F791C.c)
 */

void __fastcall sub_1802F91AC(__int64 a1, __int64 a2)
{
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  GetLocalTime(&SystemTime);
  if ( SystemTime.wDay != *(_WORD *)(a1 + 8)
    || SystemTime.wMonth != *(_WORD *)(a1 + 4)
    || SystemTime.wYear != *(_WORD *)(a1 + 2) )
  {
    if ( *(_BYTE *)a1 )
    {
      sub_1802F791C(a2);
      GetLocalTime((LPSYSTEMTIME)(a1 + 2));
    }
  }
}
