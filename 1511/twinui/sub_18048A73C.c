/*
 * XREFs of sub_18048A73C @ 0x18048A73C
 * Callers:
 *     sub_18045E558 @ 0x18045E558 (sub_18045E558.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180453F24 @ 0x180453F24 (sub_180453F24.c)
 *     sub_18052A270 @ 0x18052A270 (sub_18052A270.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18048A73C(_QWORD *a1, int (__fastcall ***a2)(_QWORD, __int128 *, __int64 *), __int64 a3)
{
  int v6; // esi
  __int64 v7; // r12
  __int64 v8; // rdx
  _QWORD *v9; // rbx
  int (__fastcall ***v11)(_QWORD, __int128 *, __int64 *); // [rsp+28h] [rbp-18h] BYREF
  _QWORD v12[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 24LL))(a3, &v14);
  if ( v6 >= 0 )
  {
    v11 = a2;
    sub_180006B9C(&v11);
    v12[0] = a3;
    sub_180007414(v12);
    v7 = v14;
    v12[1] = v14;
    v6 = 0;
    v8 = a1[1];
    if ( v8 != a1[3] || (v6 = sub_18052A270(a1, v8 + 1), v6 >= 0) )
    {
      v9 = (_QWORD *)(*a1 + 24 * a1[1]++);
      if ( v9 )
      {
        *v9 = a2;
        sub_180006B9C(v9);
        v9[1] = a3;
        sub_180007414(v9 + 1);
        v9[2] = v7;
      }
    }
    if ( v6 >= 0 )
    {
      v13 = 0LL;
      sub_180008184(&v13);
      if ( (**a2)(a2, &xmmword_1806C95C0, &v13) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 64LL))(v13);
      sub_180008184(&v13);
    }
    sub_180453F24((__int64)&v11);
  }
  return (unsigned int)v6;
}
