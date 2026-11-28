/*
 * XREFs of sub_180557C2C @ 0x180557C2C
 * Callers:
 *     sub_180557B00 @ 0x180557B00 (sub_180557B00.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_180557C2C(__int64 a1)
{
  BOOL v1; // ebp
  __int64 v2; // rax
  __int64 v4; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v5[16]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v1 = 1;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1806A9910,
         &unk_1806D7248,
         &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 24LL))(v4, v5) >= 0 )
    {
      v2 = 0x45695B7A82BA0782LL - v6;
      if ( v6 == 0x45695B7A82BA0782LL )
        v2 = 0xCC085F0883ECD7B5uLL - v7;
      v1 = v2 == 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
