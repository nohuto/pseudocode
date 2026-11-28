/*
 * XREFs of sub_180513FC0 @ 0x180513FC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180513FC0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = a3;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 32) + 32LL))(
           *(_QWORD *)(a1 + 32),
           a2,
           &v4);
}
