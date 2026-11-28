/*
 * XREFs of sub_1802D9B70 @ 0x1802D9B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D9A50 @ 0x1802D9A50 (sub_1802D9A50.c)
 */

__int64 __fastcall sub_1802D9B70(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF

  sub_1802D9A50((__int64 *)(a1 + 240), &v7);
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, __int64, _QWORD *))v7)(v7, a2, a3);
  }
  else
  {
    *a3 = 0LL;
    v5 = -2147467259;
  }
  sub_1800B27BC(&v7);
  return v5;
}
