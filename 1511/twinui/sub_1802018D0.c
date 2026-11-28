/*
 * XREFs of sub_1802018D0 @ 0x1802018D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802018D0(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 96) )
  {
    v4 = *(_QWORD *)(a1 + 96);
    if ( v4 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*(_QWORD *)(a1 + 96));
    *a2 = *(_QWORD *)(a1 + 96);
  }
  return 0LL;
}
