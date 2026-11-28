/*
 * XREFs of sub_18005C7B4 @ 0x18005C7B4
 * Callers:
 *     sub_18005C53C @ 0x18005C53C (sub_18005C53C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_18005C7B4(__int64 a1, int a2, UINT a3, UINT a4, UINT uID)
{
  int v8; // eax
  int v9; // eax
  WCHAR Buffer; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+22h] [rbp-46h]
  __int64 v13; // [rsp+2Ah] [rbp-3Eh]
  __int16 v14; // [rsp+32h] [rbp-36h]

  *(_BYTE *)(a1 + 26) = 5;
  if ( LoadStringW((HINSTANCE)&_ImageBase, a3, (LPWSTR)(a1 + 28), 32) <= 0 )
    return 0;
  Buffer = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  if ( LoadStringW((HINSTANCE)&_ImageBase, a4, &Buffer, 10) <= 0 )
    return 0;
  v8 = wcstol((const wchar_t *)&Buffer, 0LL, 10);
  if ( !v8 )
    return 0;
  *(_DWORD *)a1 = -MulDiv(v8, a2, 72);
  if ( LoadStringW((HINSTANCE)&_ImageBase, uID, &Buffer, 10) <= 0 )
    return 0;
  v9 = wcstol((const wchar_t *)&Buffer, 0LL, 10);
  if ( !v9 )
    return 0;
  *(_DWORD *)(a1 + 16) = v9;
  return 1;
}
