/*
 * XREFs of sub_1805B2904 @ 0x1805B2904
 * Callers:
 *     sub_1805B1710 @ 0x1805B1710 (sub_1805B1710.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EB6A4 @ 0x1802EB6A4 (sub_1802EB6A4.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 */

bool __fastcall sub_1805B2904(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rdi
  _DWORD *v5; // rcx
  int v7; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-40h] BYREF
  __int128 v9; // [rsp+40h] [rbp-38h] BYREF

  v2 = *a1;
  v8 = a2;
  if ( (int)sub_1802EE0D8((__int64 *)(v2 + 184), (__int64)&v8) >= 0 || a2 == *(_DWORD *)(v2 + 272) )
  {
    v7 = 1;
  }
  else
  {
    v9 = 0LL;
    *(_DWORD *)a1[1] = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(v2 + 144) + 32LL))(
                         *(_QWORD *)(v2 + 144),
                         a2,
                         0LL,
                         0LL,
                         0LL,
                         &v9);
    v5 = (_DWORD *)a1[2];
    if ( (int)v9 >= v5[1] || SDWORD2(v9) <= *v5 )
      v7 = 3;
    else
      v7 = 2;
  }
  *(_DWORD *)a1[1] = sub_1802EB6A4(*(_QWORD *)a1[3], 1, &v8, &v7);
  return *(_DWORD *)a1[1] >= 0;
}
