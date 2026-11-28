/*
 * XREFs of sub_1803A7B1C @ 0x1803A7B1C
 * Callers:
 *     __strgtold12_l @ 0x1803A70D4 (__strgtold12_l.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803A7904 @ 0x1803A7904 (sub_1803A7904.c)
 */

__int64 __fastcall sub_1803A7B1C(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v8; // rcx
  int v9; // ebx
  __int64 *v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 216);
  v11 = 0LL;
  sub_180008184((__int64 *)&v11);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v4 + 48LL))(v4, &v11);
  if ( v9 >= 0 )
    v9 = sub_1803A7904(v8, v11, a2, a3, a4);
  sub_180008184((__int64 *)&v11);
  return (unsigned int)v9;
}
