/*
 * XREFs of sub_180467710 @ 0x180467710
 * Callers:
 *     sub_180467210 @ 0x180467210 (sub_180467210.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180467710(__int64 a1, int (__fastcall ***a2)(_QWORD, __int128 *, __int64 *), _QWORD *a3)
{
  __int64 v5; // rdi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = a1;
  *a3 = 0LL;
  v8 = 0LL;
  sub_180008184(&v8);
  if ( (**a2)(a2, &xmmword_1806A9108, &v8) >= 0 )
  {
    v7 = 0LL;
    v5 = v8;
    sub_180008184(&v7);
    if ( (*(int (__fastcall **)(__int64, __int128 *, __int128 *, __int64 *, __int64))(*(_QWORD *)v5 + 24LL))(
           v5,
           &xmmword_1805EE448,
           &xmmword_18061FC40,
           &v7,
           -2LL) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 24LL))(v7, a3);
    sub_180008184(&v7);
  }
  sub_180008184(&v8);
  return 0LL;
}
