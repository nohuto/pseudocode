/*
 * XREFs of sub_1802FD2B4 @ 0x1802FD2B4
 * Callers:
 *     sub_1802FC950 @ 0x1802FC950 (sub_1802FC950.c)
 *     sub_1802FCBE0 @ 0x1802FCBE0 (sub_1802FCBE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FD2B4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v8 = 0LL;
  sub_180008184(&v8);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, void *, __int64 *))(*(_QWORD *)v3 + 24LL))(
         v3,
         a2,
         *(unsigned int *)(a3 + 16),
         &unk_1806B7AA8,
         &v8);
  if ( v6 >= 0 )
    sub_1800CE5C0((__int64 *)(a3 + 8), v8);
  sub_180008184(&v8);
  return (unsigned int)v6;
}
