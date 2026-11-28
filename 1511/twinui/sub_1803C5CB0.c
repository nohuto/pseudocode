/*
 * XREFs of sub_1803C5CB0 @ 0x1803C5CB0
 * Callers:
 *     sub_18000A190 @ 0x18000A190 (sub_18000A190.c)
 *     sub_1803C5EC0 @ 0x1803C5EC0 (sub_1803C5EC0.c)
 *     sub_1803C62C8 @ 0x1803C62C8 (sub_1803C62C8.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1803C5CB0(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v1 > 5u )
  {
    if ( sub_18010E4F4((__int64)v1, 0x200000000000LL) )
      sub_1800AEDB0(v2, byte_18064AF59, (const GUID *)(v3 + 8), 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
  }
}
