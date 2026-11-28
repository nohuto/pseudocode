/*
 * XREFs of sub_18041D5B0 @ 0x18041D5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041D5B0(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 v9; // rsi
  int v10; // ebx

  v9 = a5;
  *(_QWORD *)a5 = 0LL;
  a5 = 0LL;
  sub_180008184(&a5);
  v10 = (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 40))(
          *(_QWORD *)(a1 + 40),
          &xmmword_1806A76C8,
          &a5);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)a5 + 48LL))(
            a5,
            a2,
            a3,
            a4,
            v9);
  sub_180008184(&a5);
  return (unsigned int)v10;
}
