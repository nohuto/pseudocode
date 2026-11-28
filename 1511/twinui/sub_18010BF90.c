/*
 * XREFs of sub_18010BF90 @ 0x18010BF90
 * Callers:
 *     sub_18009C250 @ 0x18009C250 (sub_18009C250.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_1801422C0 @ 0x1801422C0 (sub_1801422C0.c)
 *     sub_180161A90 @ 0x180161A90 (sub_180161A90.c)
 *     sub_180161AA0 @ 0x180161AA0 (sub_180161AA0.c)
 *     sub_180161AB0 @ 0x180161AB0 (sub_180161AB0.c)
 *     sub_180161AC0 @ 0x180161AC0 (sub_180161AC0.c)
 *     sub_180161AD0 @ 0x180161AD0 (sub_180161AD0.c)
 *     sub_1801E37D0 @ 0x1801E37D0 (sub_1801E37D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010BF90(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)a1 + 7);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 7, v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_4:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 96))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
