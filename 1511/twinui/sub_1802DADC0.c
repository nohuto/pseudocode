/*
 * XREFs of sub_1802DADC0 @ 0x1802DADC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D8C00 @ 0x1802D8C00 (sub_1802D8C00.c)
 */

__int64 __fastcall sub_1802DADC0(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  sub_1802D8C00((_QWORD *)(a1 + 184), &v3);
  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
  sub_180008184(&v3);
  return v1;
}
