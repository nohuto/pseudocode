/*
 * XREFs of sub_1800997D0 @ 0x1800997D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800997D0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*(_QWORD *)(a1 + 16));
  *a2 = *(_QWORD *)(a1 + 16);
  return 0LL;
}
