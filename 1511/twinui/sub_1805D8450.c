/*
 * XREFs of sub_1805D8450 @ 0x1805D8450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805D8450(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rdi
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 80);
  v8 = 0LL;
  sub_180008184(&v8);
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &xmmword_18061F6D0, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v8 + 64LL))(v8, a2, a3);
  sub_180008184(&v8);
  return (unsigned int)v6;
}
