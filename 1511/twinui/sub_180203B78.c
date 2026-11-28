/*
 * XREFs of sub_180203B78 @ 0x180203B78
 * Callers:
 *     sub_180203B40 @ 0x180203B40 (sub_180203B40.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180203B78(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // rdi
  int v6; // ebx
  __int64 v7; // xmm1_8
  __int64 v9; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+28h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h]

  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  a3[3] = 0;
  a3[5] = 0;
  a3[4] = 0;
  v5 = *(_QWORD *)(a1 + 16);
  v9 = 0LL;
  sub_1800CA7D0(&v9);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, a2, &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 216LL))(v9, &v10);
    if ( v6 >= 0 )
    {
      v7 = v11;
      *(_OWORD *)a3 = v10;
      *((_QWORD *)a3 + 2) = v7;
    }
  }
  sub_1800CA7D0(&v9);
  return (unsigned int)v6;
}
