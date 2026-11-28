/*
 * XREFs of sub_18021D43C @ 0x18021D43C
 * Callers:
 *     sub_18000ABD0 @ 0x18000ABD0 (sub_18000ABD0.c)
 *     sub_18000B184 @ 0x18000B184 (sub_18000B184.c)
 *     sub_18000D3C0 @ 0x18000D3C0 (sub_18000D3C0.c)
 *     sub_18005B08C @ 0x18005B08C (sub_18005B08C.c)
 *     sub_18005B5E4 @ 0x18005B5E4 (sub_18005B5E4.c)
 *     sub_18010D448 @ 0x18010D448 (sub_18010D448.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18021D43C(_DWORD *a1)
{
  __int64 v1; // rcx
  const GUID *v2; // r10
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 5u )
  {
    if ( sub_18010E4F4((__int64)a1, 0x400000000000LL) )
      sub_1800AEDB0(v1, byte_180640D29, v2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
