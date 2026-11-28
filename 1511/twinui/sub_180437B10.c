/*
 * XREFs of sub_180437B10 @ 0x180437B10
 * Callers:
 *     sub_180431780 @ 0x180431780 (sub_180431780.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042CAC0 @ 0x18042CAC0 (sub_18042CAC0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180437B10(__int64 a1)
{
  __int64 *v2; // rax
  __int64 (__fastcall ***v3)(_QWORD, __int128 *, __int64 *); // rdi
  __int64 v4; // r14
  int v5; // r14d
  __int64 v6; // r12
  __int64 v7; // r15
  __int64 v8; // r15
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF
  __int64 v11; // [rsp+70h] [rbp+40h] BYREF

  v2 = sub_18042CAC0(&v10);
  v3 = (__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*v2;
  v11 = *v2;
  *v2 = 0LL;
  v4 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( v3 )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v5 = (**v3)(v3, &xmmword_1806B74C8, &v10);
    if ( v5 >= 0 )
    {
      v6 = v10;
      v10 = 0LL;
      v7 = *(_QWORD *)(a1 + 320);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 16LL))(*(_QWORD *)(a1 + 320));
      *(_QWORD *)(a1 + 320) = v6;
      v11 = 0LL;
      v8 = *(_QWORD *)(a1 + 312);
      if ( v8 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 16LL))(*(_QWORD *)(a1 + 312));
      *(_QWORD *)(a1 + 312) = v3;
    }
    sub_180008184(&v10);
  }
  else
  {
    v5 = -2147024882;
  }
  sub_180008184(&v11);
  return (unsigned int)v5;
}
