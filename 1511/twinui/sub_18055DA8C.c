/*
 * XREFs of sub_18055DA8C @ 0x18055DA8C
 * Callers:
 *     sub_18051FD98 @ 0x18051FD98 (sub_18051FD98.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18055D920 @ 0x18055D920 (sub_18055D920.c)
 */

__int64 __fastcall sub_18055DA8C(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdi
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  sub_1800CE624(&v6);
  v2 = sub_18055D920(&v6);
  if ( v2 >= 0 )
  {
    v5 = 0LL;
    v3 = v6;
    sub_180008184(&v5);
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 40LL))(v3, &v5);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 40LL))(v5, a1);
    sub_180008184(&v5);
  }
  sub_1800CE624(&v6);
  return (unsigned int)v2;
}
