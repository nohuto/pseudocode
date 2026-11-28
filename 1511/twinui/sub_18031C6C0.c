/*
 * XREFs of sub_18031C6C0 @ 0x18031C6C0
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18031C6C0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  unsigned int v5; // esi
  int v6; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+34h] [rbp-44h]
  unsigned int v8; // [rsp+38h] [rbp-40h] BYREF
  __int128 v9; // [rsp+40h] [rbp-38h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 272) + 24LL))(
             *(_QWORD *)(a1 + 272),
             *(_QWORD *)(a2 + 40),
             &v8);
  if ( (int)result >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 248);
    v9 = 0LL;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v4 + 32LL))(
               v4,
               v8,
               0LL,
               0LL,
               0LL,
               &v9);
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)(a1 + 8) + 144LL))(a1 + 8, &v6);
      v5 = v9;
      if ( (int)v9 >= v6 )
      {
        if ( SDWORD2(v9) <= v7 )
          return result;
        v5 = v6 + DWORD2(v9) - v7;
      }
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 16) + 80LL))(a1 + 16, v5);
    }
  }
  return result;
}
