/*
 * XREFs of sub_180285F70 @ 0x180285F70
 * Callers:
 *     sub_180285960 @ 0x180285960 (sub_180285960.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_180285F70(__int64 a1, int a2)
{
  int v4; // eax
  int v5; // eax
  WCHAR Buffer; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+22h] [rbp-26h]
  __int64 v9; // [rsp+2Ah] [rbp-1Eh]
  __int16 v10; // [rsp+32h] [rbp-16h]

  *(_BYTE *)(a1 + 26) = 5;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Du, (LPWSTR)(a1 + 28), 32) <= 0 )
    return 0;
  Buffer = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Fu, &Buffer, 10) <= 0 )
    return 0;
  v4 = wcstol((const wchar_t *)&Buffer, 0LL, 10);
  if ( !v4 )
    return 0;
  *(_DWORD *)a1 = v4 * a2 / -100;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Eu, &Buffer, 10) <= 0 )
    return 0;
  v5 = wcstol((const wchar_t *)&Buffer, 0LL, 10);
  if ( !v5 )
    return 0;
  *(_DWORD *)(a1 + 16) = v5;
  return 1;
}
