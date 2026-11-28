/*
 * XREFs of sub_1802E7674 @ 0x1802E7674
 * Callers:
 *     sub_1802E6D90 @ 0x1802E6D90 (sub_1802E6D90.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_180100DEC @ 0x180100DEC (sub_180100DEC.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1802E7674(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a2 + 4) )
    EtwEventActivityIdControl(4u, (LPGUID)(a2 + 24));
  *(_DWORD *)a2 = 2;
  v3 = sub_180100DEC();
  v4 = *(_DWORD **)(v3 + 8);
  if ( *v4 > 5u )
  {
    LOBYTE(v3) = sub_18010E4F4((__int64)v4, 0x200000000000LL);
    if ( (_BYTE)v3 )
      LOBYTE(v3) = sub_1800AEDB0(v5, byte_1806495A1, (const GUID *)(a2 + 8), 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v7);
  }
  return v3;
}
