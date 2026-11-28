/*
 * XREFs of sub_1802751F0 @ 0x1802751F0
 * Callers:
 *     sub_1802E11C0 @ 0x1802E11C0 (sub_1802E11C0.c)
 *     sub_18045A508 @ 0x18045A508 (sub_18045A508.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027526C @ 0x18027526C (sub_18027526C.c)
 */

__int64 __fastcall sub_1802751F0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  v6 = sub_18027526C(a2, a3, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 104LL))(a1, v8);
  sub_180008184(&v8);
  return (unsigned int)v6;
}
