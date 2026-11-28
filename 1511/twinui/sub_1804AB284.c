/*
 * XREFs of sub_1804AB284 @ 0x1804AB284
 * Callers:
 *     sub_1804AB500 @ 0x1804AB500 (sub_1804AB500.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_18012CA38 @ 0x18012CA38 (sub_18012CA38.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5040 @ 0x1802D5040 (sub_1802D5040.c)
 */

__int64 __fastcall sub_1804AB284(__int64 a1)
{
  unsigned int v2; // esi
  volatile signed __int32 *v4; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v5; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v5 = 0LL;
  sub_1800B27BC(&v5);
  if ( (int)sub_1800B79AC((__int64 *)(a1 + 8), &iid, (LPVOID *)&v5, 0) >= 0 )
  {
    v4 = 0LL;
    sub_18012CA38(&v4);
    if ( (int)sub_1802D5040(*(_QWORD *)(*(_QWORD *)a1 + 112LL), (__int64)&stru_180612C58, &v4) >= 0 )
    {
      LOBYTE(v2) = *(_DWORD *)(a1 + 24) == 1;
      (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 24LL))(
        v4,
        v5,
        *(_QWORD *)(a1 + 16),
        v2,
        *(_QWORD *)(a1 + 32));
    }
    sub_18012CA38(&v4);
  }
  return sub_1800B27BC(&v5);
}
