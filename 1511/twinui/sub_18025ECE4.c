/*
 * XREFs of sub_18025ECE4 @ 0x18025ECE4
 * Callers:
 *     sub_18025E670 @ 0x18025E670 (sub_18025E670.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18025ECE4(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v5 = 0LL;
  sub_180008184(&v5);
  v3 = (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(v1 + 40))(
         *(_QWORD *)(v1 + 40),
         &xmmword_1806AFDC8,
         &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, *(_QWORD *)a1[1]);
  sub_180008184(&v5);
  return (unsigned int)v3;
}
