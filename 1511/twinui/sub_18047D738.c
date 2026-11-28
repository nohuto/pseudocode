/*
 * XREFs of sub_18047D738 @ 0x18047D738
 * Callers:
 *     sub_18047D660 @ 0x18047D660 (sub_18047D660.c)
 *     sub_18047D934 @ 0x18047D934 (sub_18047D934.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180407FD8 @ 0x180407FD8 (sub_180407FD8.c)
 *     sub_180478FE4 @ 0x180478FE4 (sub_180478FE4.c)
 *     sub_180484E30 @ 0x180484E30 (sub_180484E30.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18047D738(__int64 a1, __int64 a2)
{
  int v4; // edi
  int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // rax
  HSTRING *v8; // rax
  int v9; // eax
  __int64 v10; // rbx
  __int64 v12; // [rsp+28h] [rbp-58h] BYREF
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h]
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF

  v16 = -2LL;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v15);
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    if ( v15 )
    {
      if ( *(_BYTE *)(a1 + 1464) )
      {
        v5 = sub_180484E30(a1, a2, v15);
      }
      else
      {
        sub_180008184(&v13);
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v13);
      }
      v4 = v5;
    }
    else
    {
      v14 = 0LL;
      sub_180008184(&v14);
      v6 = 0LL;
      v14 = 0LL;
      v4 = 0;
      sub_180407FD8(&v12);
      v7 = v12;
      if ( v12 )
      {
        v6 = v12;
        v12 = 0LL;
        v14 = v7;
      }
      else
      {
        v4 = -2147024882;
      }
      sub_180008184(&v12);
      if ( v4 >= 0 )
      {
        v8 = sub_180478FE4(&string);
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v6 + 104LL))(v6, *v8);
        if ( v4 >= 0 )
        {
          if ( *(_BYTE *)(a1 + 1464) )
          {
            v9 = sub_180484E30(a1, v6, 1LL);
          }
          else
          {
            sub_180008184(&v13);
            v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, &v13);
          }
          v4 = v9;
        }
      }
      sub_180008184(&v14);
    }
    if ( v4 >= 0 )
    {
      v10 = v13;
      if ( *(_QWORD *)(a1 + 632) != v13 )
      {
        v12 = v13;
        sub_180007414(&v12);
        v12 = *(_QWORD *)(a1 + 632);
        *(_QWORD *)(a1 + 632) = v10;
        sub_180008184(&v12);
      }
      v4 = 0;
    }
    sub_180008184(&v13);
  }
  return (unsigned int)v4;
}
