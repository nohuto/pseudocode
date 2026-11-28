/*
 * XREFs of sub_1805D7F10 @ 0x1805D7F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805D7770 @ 0x1805D7770 (sub_1805D7770.c)
 */

__int64 __fastcall sub_1805D7F10(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall ***v7)(_QWORD, __int128 *, _QWORD *); // [rsp+50h] [rbp+28h] BYREF
  __int64 v8; // [rsp+58h] [rbp+30h] BYREF
  __int64 v9; // [rsp+60h] [rbp+38h] BYREF
  __int64 v10; // [rsp+68h] [rbp+40h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 80);
  v9 = 0LL;
  sub_180008184(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, &xmmword_18061F6D0, &v9);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v5 = v9;
    sub_180008184(&v8);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 96LL))(v5, &v8);
    if ( v4 >= 0 )
    {
      v7 = 0LL;
      v10 = v8;
      sub_180008184((__int64 *)&v7);
      v4 = sub_1805D7770(&v7, &v10);
      if ( v4 >= 0 )
        v4 = (**v7)(v7, &xmmword_18061F6D0, a2);
      sub_180008184((__int64 *)&v7);
    }
    sub_180008184(&v8);
  }
  sub_180008184(&v9);
  return (unsigned int)v4;
}
