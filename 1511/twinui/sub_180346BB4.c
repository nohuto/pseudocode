/*
 * XREFs of sub_180346BB4 @ 0x180346BB4
 * Callers:
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 * Callees:
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180346BB4(__int64 a1, __int64 a2, unsigned int a3, _BYTE *a4)
{
  __int64 v4; // rdi
  int v8; // r8d
  __int64 v9; // rdi
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-40h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  v11 = a2;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 232LL))(v4, &v11);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)(a1 + 224);
    v12[0] = 0LL;
    v12[1] = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v9 + 32LL))(
           v9,
           a3,
           0LL,
           0LL,
           0LL,
           v12);
    if ( v8 >= 0 )
      *a4 = sub_1800DA6B4(v12, &v11);
  }
  return (unsigned int)v8;
}
