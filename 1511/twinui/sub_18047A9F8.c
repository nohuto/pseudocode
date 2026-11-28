/*
 * XREFs of sub_18047A9F8 @ 0x18047A9F8
 * Callers:
 *     sub_180479418 @ 0x180479418 (sub_180479418.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047A9F8(__int64 *a1)
{
  __int64 v2; // rbx
  int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v2 = *a1;
  sub_180008184(&v5);
  v3 = (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(v2 + 40))(
         *(_QWORD *)(v2 + 40),
         &xmmword_1806CC6D0,
         &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, *(_QWORD *)a1[1]);
  sub_180008184(&v5);
  return (unsigned int)v3;
}
