/*
 * XREFs of sub_1802D91E0 @ 0x1802D91E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D8C00 @ 0x1802D8C00 (sub_1802D8C00.c)
 */

__int64 __fastcall sub_1802D91E0(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  sub_1802D8C00((_QWORD *)(a1 + 184), &v5);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, a2);
  sub_180008184(&v5);
  return v3;
}
