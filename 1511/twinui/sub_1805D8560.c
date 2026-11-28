/*
 * XREFs of sub_1805D8560 @ 0x1805D8560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805D8560(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  __int64 v9; // rdi
  int v10; // ebx

  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  v9 = *(_QWORD *)(a1 + 64);
  sub_180008184((__int64 *)&a5);
  v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD **))(*(_QWORD *)v9 + 24LL))(v9, &xmmword_1806A76C8, &a5);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD, _QWORD *))(*a5 + 48LL))(a5, a2, a3, a4, v5);
  sub_180008184((__int64 *)&a5);
  return (unsigned int)v10;
}
