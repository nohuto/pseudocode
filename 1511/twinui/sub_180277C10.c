/*
 * XREFs of sub_180277C10 @ 0x180277C10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180277C10(__int64 a1)
{
  unsigned __int64 i; // rsi

  for ( i = 0LL; i < *(_QWORD *)(a1 + 584); ++i )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 576) + 8 * i) + 160LL))(*(_QWORD *)(*(_QWORD *)(a1 + 576) + 8 * i));
  return 0LL;
}
