/*
 * XREFs of sub_180467594 @ 0x180467594
 * Callers:
 *     sub_180467210 @ 0x180467210 (sub_180467210.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180467984 @ 0x180467984 (sub_180467984.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180467594(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, __int128 *, __int64 *))
{
  int v4; // ebx
  __int64 v5; // rdi
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v8; // [rsp+58h] [rbp+28h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  v10 = 0LL;
  sub_180008184(&v10);
  v4 = (**a2)(a2, &xmmword_1806A9108, &v10);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v5 = v10;
    sub_18012B434(&v8);
    v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, const IID *, volatile signed __int32 **, __int64))(*(_QWORD *)v5 + 24LL))(
           v5,
           &xmmword_1805EE448,
           &stru_1805EEB80,
           &v8,
           -2LL);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      v6 = v8;
      sub_180008184(&v9);
      v4 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, const IID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
             v6,
             0LL,
             &stru_1805F5EB8,
             &v9);
      if ( v4 >= 0 )
      {
        v4 = sub_180467984(a1, v9);
        if ( v4 >= 0 )
        {
          sub_180007414(&v8);
          *(_QWORD *)(a1 + 152) = v8;
          v4 = 0;
        }
      }
      sub_180008184(&v9);
    }
    sub_18012B434(&v8);
  }
  sub_180008184(&v10);
  return (unsigned int)v4;
}
