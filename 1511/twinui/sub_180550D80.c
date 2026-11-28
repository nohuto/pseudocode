/*
 * XREFs of sub_180550D80 @ 0x180550D80
 * Callers:
 *     sub_180550C0C @ 0x180550C0C (sub_180550C0C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_180550D80(__int64 a1, UINT a2, __int64 a3)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  *(_DWORD *)a3 = 0;
  LoadStringW(0LL, a2, Buffer, 260);
  return SHStrDupW(Buffer, (LPWSTR *)(a3 + 8));
}
