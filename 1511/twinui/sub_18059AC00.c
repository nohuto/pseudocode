/*
 * XREFs of sub_18059AC00 @ 0x18059AC00
 * Callers:
 *     sub_18059AA20 @ 0x18059AA20 (sub_18059AA20.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059AEDC @ 0x18059AEDC (sub_18059AEDC.c)
 */

__int64 __fastcall sub_18059AC00(int a1, int a2)
{
  unsigned int v3; // esi
  int v5; // eax
  int v6; // edx
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-30h] BYREF
  __int128 v11; // [rsp+50h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  v3 = 0;
  v8 = 0LL;
  v9 = 0LL;
  sub_1800CA7D0(&v8);
  v5 = sub_18059AEDC(a1, a2, 1, 5, (__int64)&unk_18060B958, (__int64)&v8);
  if ( v5 >= 0 )
  {
    sub_1800CA7D0(&v9);
    v5 = sub_18059AEDC(a1, a2, -1, 5, (__int64)&unk_18060B958, (__int64)&v9);
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v8 + 48LL))(v8, 0LL, &v10);
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v9 + 48LL))(v9, 0LL, &v11);
      LOBYTE(v3) = (unsigned int)(v11 + 1 + DWORD2(v10) - DWORD2(v11) - v10) <= 2;
      goto LABEL_7;
    }
    v6 = 1142;
  }
  else
  {
    v6 = 1141;
  }
  sub_180145174((int)retaddr, v6, (int)"shell\\twinui\\applayout\\lib\\applayout.cpp", v5);
LABEL_7:
  sub_1800CA7D0(&v9);
  sub_1800CA7D0(&v8);
  return v3;
}
