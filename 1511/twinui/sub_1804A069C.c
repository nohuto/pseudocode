/*
 * XREFs of sub_1804A069C @ 0x1804A069C
 * Callers:
 *     sub_1804A0B84 @ 0x1804A0B84 (sub_1804A0B84.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1804A069C(__int64 a1)
{
  int v1; // eax
  char v2; // cl
  _BYTE v4[8]; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v5[4]; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v6[16]; // [rsp+38h] [rbp-20h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _DWORD *, _BYTE *))(*(_QWORD *)a1 + 120LL))(a1, v6, v5, v4);
  v2 = 0;
  if ( v1 >= 0 )
    return v5[0] != 0;
  return v2;
}
