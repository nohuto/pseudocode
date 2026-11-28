/*
 * XREFs of sub_18026DE14 @ 0x18026DE14
 * Callers:
 *     sub_18026B9E0 @ 0x18026B9E0 (sub_18026B9E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18026DE14(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v5 = 0LL;
  sub_180008184(&v5);
  v3 = (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(v1 + 64))(
         *(_QWORD *)(v1 + 64),
         &xmmword_1806B0C48,
         &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, *(_QWORD *)a1[1]);
  sub_180008184(&v5);
  return (unsigned int)v3;
}
