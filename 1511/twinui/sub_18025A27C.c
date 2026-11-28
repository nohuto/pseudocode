/*
 * XREFs of sub_18025A27C @ 0x18025A27C
 * Callers:
 *     sub_18023EE40 @ 0x18023EE40 (sub_18023EE40.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18025A27C(RTL_SRWLOCK *a1, __int64 a2)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  sub_1800D4648(a1 + 2, &v5);
  LODWORD(v3) = (**(__int64 (__fastcall ***)(PVOID, const IID *, __int64))v3[49].Ptr)(v3[49].Ptr, &stru_18061FE80, a2);
  sub_180141DD8(&v5);
  return (unsigned int)v3;
}
