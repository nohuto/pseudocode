/*
 * XREFs of sub_180557A04 @ 0x180557A04
 * Callers:
 *     sub_180459F04 @ 0x180459F04 (sub_180459F04.c)
 *     sub_18045A310 @ 0x18045A310 (sub_18045A310.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_180557A04(__int64 a1)
{
  BOOL v2; // esi
  _BYTE v4[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a1 + 48LL))(a1, 8LL, v4)
    && (v4[0] & 8) != 0 )
  {
    v2 = 1;
    if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 *))a1)(a1, &stru_180612478, &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, void *, _BYTE *))(*(_QWORD *)v5 + 112LL))(v5, &unk_1806A6F70, v6) >= 0 )
        v2 = SHELL32_922(v6, 0x40000LL) == 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v2;
}
