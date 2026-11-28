/*
 * XREFs of sub_180313900 @ 0x180313900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180313900(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1008) + 20LL) - 8);
  if ( *(_QWORD *)(v3 + 504) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *(_QWORD *)(v3 + 504);
    *(_QWORD *)(v3 + 504) = a2;
    sub_180008184(&v5);
  }
  return 0LL;
}
