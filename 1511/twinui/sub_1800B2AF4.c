/*
 * XREFs of sub_1800B2AF4 @ 0x1800B2AF4
 * Callers:
 *     sub_1800B2C00 @ 0x1800B2C00 (sub_1800B2C00.c)
 *     sub_180203B40 @ 0x180203B40 (sub_180203B40.c)
 * Callees:
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B2AF4(__int64 a1, _DWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // xmm1_8
  __int64 v8; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v9[3]; // [rsp+28h] [rbp-58h] BYREF
  __int128 v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+50h] [rbp-30h]

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  a2[3] = 0;
  a2[5] = 0;
  a2[4] = 0;
  v9[0] = 0LL;
  v9[1] = -1LL;
  v9[2] = -1LL;
  v4 = sub_1800B301C(v9);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v5 = *(_QWORD *)(a1 + 16);
    sub_1800CA7D0(&v8);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, v9[0], &v8);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 216LL))(v8, &v10);
      if ( v4 >= 0 )
      {
        v6 = v11;
        *(_OWORD *)a2 = v10;
        *((_QWORD *)a2 + 2) = v6;
      }
    }
    sub_1800CA7D0(&v8);
  }
  sub_1800C57DC(v9);
  return (unsigned int)v4;
}
