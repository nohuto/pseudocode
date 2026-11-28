/*
 * XREFs of sub_18029D390 @ 0x18029D390
 * Callers:
 *     sub_18029E9F0 @ 0x18029E9F0 (sub_18029E9F0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18029D390(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v1 > 5u )
  {
    if ( sub_18010E4F4((__int64)v1, 0x200000000000LL) )
      sub_1800AEDB0(v2, byte_180647CEA, (const GUID *)(v3 + 8), 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
  }
}
