/*
 * XREFs of sub_180038C40 @ 0x180038C40
 * Callers:
 *     sub_18003896C @ 0x18003896C (sub_18003896C.c)
 * Callees:
 *     sub_180038FB4 @ 0x180038FB4 (sub_180038FB4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180038C40(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 v3; // [rsp+30h] [rbp-28h]

  result = sub_180038FB4(a1 + 32);
  BYTE2(v3) = 1;
  HIDWORD(v3) = -1;
  LOWORD(v3) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_OWORD *)(a1 + 64) = 0LL;
  *(_BYTE *)(a1 + 96) = 0;
  *(_OWORD *)(a1 + 80) = v3;
  return result;
}
