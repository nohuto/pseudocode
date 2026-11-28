/*
 * XREFs of sub_1805A1AA0 @ 0x1805A1AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A1F44 @ 0x1805A1F44 (sub_1805A1F44.c)
 */

__int64 __fastcall sub_1805A1AA0(void (__fastcall ***a1)(_QWORD, const IID *, volatile signed __int32 **))
{
  volatile signed __int32 *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  sub_1800B27BC(&v3);
  (**a1)(a1, &iid, &v3);
  sub_1805A1F44(a1);
  sub_1800B27BC(&v3);
  return 0LL;
}
