/*
 * XREFs of sub_18010B440 @ 0x18010B440
 * Callers:
 *     sub_18009C250 @ 0x18009C250 (sub_18009C250.c)
 *     sub_18009F860 @ 0x18009F860 (sub_18009F860.c)
 *     sub_18010AB50 @ 0x18010AB50 (sub_18010AB50.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_1801428E0 @ 0x1801428E0 (sub_1801428E0.c)
 *     sub_180143770 @ 0x180143770 (sub_180143770.c)
 *     sub_1801610F0 @ 0x1801610F0 (sub_1801610F0.c)
 *     sub_180161100 @ 0x180161100 (sub_180161100.c)
 *     sub_180161110 @ 0x180161110 (sub_180161110.c)
 *     sub_180161120 @ 0x180161120 (sub_180161120.c)
 *     sub_180161130 @ 0x180161130 (sub_180161130.c)
 *     sub_1801E36B0 @ 0x1801E36B0 (sub_1801E36B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010B440(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)a1 + 9);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 9, v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_4:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 56))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
