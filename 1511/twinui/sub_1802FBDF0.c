/*
 * XREFs of sub_1802FBDF0 @ 0x1802FBDF0
 * Callers:
 *     sub_1802F80BC @ 0x1802F80BC (sub_1802F80BC.c)
 *     sub_1802F831C @ 0x1802F831C (sub_1802F831C.c)
 *     sub_1802F850C @ 0x1802F850C (sub_1802F850C.c)
 *     sub_1802F8B6C @ 0x1802F8B6C (sub_1802F8B6C.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FB3F8 @ 0x1802FB3F8 (sub_1802FB3F8.c)
 *     sub_1802FB474 @ 0x1802FB474 (sub_1802FB474.c)
 *     sub_1802FB594 @ 0x1802FB594 (sub_1802FB594.c)
 *     sub_1802FB76C @ 0x1802FB76C (sub_1802FB76C.c)
 */

__int64 __fastcall sub_1802FBDF0(__int64 a1, _QWORD *a2)
{
  __int64 *v4; // rbx
  unsigned int v5; // ebp
  __int64 *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 *v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  sub_1802FB594(&v11);
  v4 = v11;
  if ( v11 )
  {
    v6 = sub_1802FB474(&v11);
    v7 = *v6;
    *v6 = 0LL;
    v8 = (__int64)v11;
    v12 = v7;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v7 && (sub_1802FB3F8((__int64 *)&v11), (v9 = (__int64)v11) != 0) )
    {
      v11[1] = a1;
      sub_1802FB76C(v4 + 4, (__int64 *)&v11);
      sub_180006C98(v4 + 3, &v12);
      v5 = (*(__int64 (__fastcall **)(__int64 *, void *, _QWORD *))*v4)(v4, &unk_180621958, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    else
    {
      v5 = -2147024882;
    }
    sub_180008184(&v12);
    (*(void (__fastcall **)(__int64 *))(*v4 + 16))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
