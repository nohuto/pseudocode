/*
 * XREFs of sub_180455C50 @ 0x180455C50
 * Callers:
 *     sub_18047BBC0 @ 0x18047BBC0 (sub_18047BBC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180455C50(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v9; // r12
  int v10; // ebx
  int v11; // esi

  v9 = a5;
  *a5 = 0LL;
  a5 = 0LL;
  sub_180008184((__int64 *)&a5);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)(a1 - 232) + 184LL))(a1 - 232, a3, &a5);
  if ( v10 >= 0 )
  {
    v11 = 1000;
    if ( a3 == 1 )
      v11 = 50;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, bool, int, _QWORD, _QWORD *))(*(_QWORD *)a2 + 24LL))(
            a2,
            a5,
            a4,
            a4 != 0,
            v11,
            0LL,
            v9);
  }
  sub_180008184((__int64 *)&a5);
  return (unsigned int)v10;
}
