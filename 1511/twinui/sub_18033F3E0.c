/*
 * XREFs of sub_18033F3E0 @ 0x18033F3E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18033F3E0(__int64 a1, __int64 a2)
{
  unsigned __int64 i; // rsi

  for ( i = 0LL; i < *(_QWORD *)(a1 + 24); ++i )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 8 * i) + 136LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * i),
      a2);
  return 0LL;
}
