/*
 * XREFs of sub_180337C7C @ 0x180337C7C
 * Callers:
 *     sub_180337D8C @ 0x180337D8C (sub_180337D8C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_180336378 @ 0x180336378 (sub_180336378.c)
 *     sub_180337C00 @ 0x180337C00 (sub_180337C00.c)
 */

__int64 __fastcall sub_180337C7C(__int64 a1, int a2, int *a3)
{
  int v5; // ebx
  char v7; // [rsp+20h] [rbp-59h] BYREF
  int v8; // [rsp+24h] [rbp-55h] BYREF
  int v9; // [rsp+28h] [rbp-51h] BYREF
  __int64 v10; // [rsp+30h] [rbp-49h] BYREF
  __int128 v11; // [rsp+38h] [rbp-41h]
  __int128 v12; // [rsp+48h] [rbp-31h]
  __int128 v13; // [rsp+58h] [rbp-21h]
  _OWORD v14[3]; // [rsp+68h] [rbp-11h] BYREF
  _QWORD v15[2]; // [rsp+98h] [rbp+1Fh] BYREF
  int v16; // [rsp+E8h] [rbp+6Fh] BYREF

  v16 = a2;
  v8 = -1;
  v10 = 0LL;
  sub_180337C00(a1, &v9);
  v5 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64 *, _QWORD))(**(_QWORD **)(a1 + 200) + 144LL))(
         *(_QWORD *)(a1 + 200),
         &v9,
         &v10,
         0LL);
  if ( v5 >= 0 )
  {
    sub_180337C00(a1, &v9);
    v15[0] = 0LL;
    v15[1] = 0LL;
    *((_QWORD *)&v11 + 1) = &v9;
    *(_QWORD *)&v12 = &v16;
    *((_QWORD *)&v12 + 1) = &v8;
    *(_QWORD *)&v13 = &v7;
    *((_QWORD *)&v13 + 1) = v15;
    v7 = 0;
    *(_QWORD *)&v11 = a1;
    if ( v10 )
    {
      v14[0] = v11;
      v14[1] = v12;
      v14[2] = v13;
      sub_180336378(v10, (__int64)v14);
    }
  }
  *a3 = v8;
  sub_1802ED758(&v10);
  return (unsigned int)v5;
}
