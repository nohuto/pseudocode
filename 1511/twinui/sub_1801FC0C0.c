/*
 * XREFs of sub_1801FC0C0 @ 0x1801FC0C0
 * Callers:
 *     sub_1801FC0B0 @ 0x1801FC0B0 (sub_1801FC0B0.c)
 *     sub_1801FC140 @ 0x1801FC140 (sub_1801FC140.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801FC0C0(__int64 a1)
{
  _QWORD *v1; // rdi
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v1 = (_QWORD *)(a1 + 96);
  v2 = 0;
  if ( *(_QWORD *)(a1 + 96) )
  {
    sub_180008184(&v4);
    v2 = sub_1800D330C(v1, (__int64)&stru_18061F4A0, &v4);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
  }
  sub_180008184(&v4);
  return (unsigned int)v2;
}
