/*
 * XREFs of sub_18042A18C @ 0x18042A18C
 * Callers:
 *     sub_18044B6B0 @ 0x18044B6B0 (sub_18044B6B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804295C0 @ 0x1804295C0 (sub_1804295C0.c)
 */

__int64 __fastcall sub_18042A18C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  v6 = a1;
  *a3 = 0LL;
  v7 = 0LL;
  sub_180008184((__int64 *)&v7);
  v4 = sub_1804295C0(&v7, &v6);
  if ( v4 >= 0 )
    v4 = (**v7)(v7, &iid, a3);
  sub_180008184((__int64 *)&v7);
  return (unsigned int)v4;
}
