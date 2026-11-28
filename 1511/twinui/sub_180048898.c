/*
 * XREFs of sub_180048898 @ 0x180048898
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 * Callees:
 *     sub_180012E00 @ 0x180012E00 (sub_180012E00.c)
 *     sub_18004880C @ 0x18004880C (sub_18004880C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180048898(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 (__fastcall *v6)(__int64, int); // rbp
  __int64 result; // rax
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  bool v10; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v11[32]; // [rsp+38h] [rbp-50h] BYREF
  bool *v12; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+60h] [rbp-28h]
  int v14; // [rsp+64h] [rbp-24h]

  v6 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)a3 + 80LL);
  if ( v6 == sub_180012E00 )
    result = sub_180012E00(a3, 1);
  else
    result = v6(a3, 1);
  if ( (_DWORD)result == 2 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 80LL))(a2, 1LL);
    if ( (_DWORD)result == 1 )
    {
      v10 = (a4 & 0x10) != 0;
      result = (__int64)sub_18004880C();
      v8 = *(_DWORD **)(result + 8);
      if ( *v8 > 5u )
      {
        result = sub_18010E4F4(v8, 0x200000000000LL);
        if ( (_BYTE)result )
        {
          v14 = 0;
          v12 = &v10;
          v13 = 1;
          return sub_1800AEDB0(v9, &unk_1806536CD, 0LL, 0LL, 3, v11);
        }
      }
    }
  }
  return result;
}
