/*
 * XREFs of sub_1803CD07C @ 0x1803CD07C
 * Callers:
 *     sub_1803CCA78 @ 0x1803CCA78 (sub_1803CCA78.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CD07C(__int64 a1)
{
  __int64 v1; // rsi

  *(_QWORD *)(a1 + 32) = 0LL;
  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806815B8;
  *(_QWORD *)(a1 + 8) = off_1806815F8;
  *(_DWORD *)(a1 + 20) = 1;
  *(_DWORD *)(a1 + 40) = 4;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_180681700;
  *(_QWORD *)(a1 + 8) = off_1806814D8;
  return a1;
}
