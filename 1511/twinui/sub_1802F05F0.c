/*
 * XREFs of sub_1802F05F0 @ 0x1802F05F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5EE8 @ 0x1802D5EE8 (sub_1802D5EE8.c)
 */

__int64 __fastcall sub_1802F05F0(__int64 a1, unsigned int a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  sub_1802D5EE8((_QWORD *)(a1 + 72), &v4);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 40LL))(v4, a2);
  return sub_180008184(&v4);
}
