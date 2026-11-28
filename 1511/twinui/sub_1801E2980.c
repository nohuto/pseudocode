/*
 * XREFs of sub_1801E2980 @ 0x1801E2980
 * Callers:
 *     sub_18054C7B0 @ 0x18054C7B0 (sub_18054C7B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1801E2980(_QWORD *a1)
{
  unsigned __int64 i; // rsi
  __int64 v3; // r14

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(_QWORD *)(*a1 + 8 * i);
    if ( v3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*(_QWORD *)(*a1 + 8 * i));
  }
  sub_1801213C8((__int64)a1);
}
