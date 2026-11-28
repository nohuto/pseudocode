/*
 * XREFs of sub_1802D7450 @ 0x1802D7450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D9A50 @ 0x1802D9A50 (sub_1802D9A50.c)
 */

__int64 __fastcall sub_1802D7450(_QWORD **a1)
{
  __int64 v2; // rdx
  IUnknown **v3; // rax
  bool v4; // bl
  __int64 *v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rdx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v10; // [rsp+48h] [rbp+10h] BYREF

  (*(void (__fastcall **)(_QWORD *, __int64))(*a1[23] + 64LL))(a1[23], 1LL);
  LOBYTE(v2) = 1;
  (*(void (__fastcall **)(_QWORD *, __int64))(*a1[22] + 24LL))(a1[22], v2);
  (*(void (__fastcall **)(_QWORD *, __int64))(*a1[20] + 104LL))(a1[20], 1LL);
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v3 = (IUnknown **)sub_1802D9A50(a1 + 34, &v10);
  v4 = IUnknown_QueryService(*v3, &stru_1806A7028, &stru_1806B72B0, &ppvOut) >= 0;
  sub_1800B27BC(&v10);
  if ( v4 )
  {
    v5 = a1[23];
    v6 = *v5;
    LOBYTE(v7) = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 40LL))(ppvOut);
    (*(void (__fastcall **)(__int64 *, __int64))(v6 + 280))(v5, v7);
  }
  (*(void (__fastcall **)(_QWORD *))(*a1[23] + 152LL))(a1[23]);
  return sub_180008184((__int64 *)&ppvOut);
}
