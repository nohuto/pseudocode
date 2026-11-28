/*
 * XREFs of sub_1802D2C70 @ 0x1802D2C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D2C70(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 16) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    v6 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = a3;
    sub_180008184(&v6);
  }
  return 0LL;
}
