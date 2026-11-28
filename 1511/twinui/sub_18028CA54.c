/*
 * XREFs of sub_18028CA54 @ 0x18028CA54
 * Callers:
 *     sub_18000D9A0 @ 0x18000D9A0 (sub_18000D9A0.c)
 *     sub_18010CCFC @ 0x18010CCFC (sub_18010CCFC.c)
 *     sub_18010CD4C @ 0x18010CD4C (sub_18010CD4C.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18028CA54(_DWORD *a1)
{
  __int64 v1; // rcx
  const GUID *v2; // r10
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 5u )
  {
    if ( sub_18010E4F4((__int64)a1, 0x800000000000LL) )
      sub_1800AEDB0(v1, byte_180642463, v2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
