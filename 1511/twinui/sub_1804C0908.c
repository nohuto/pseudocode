/*
 * XREFs of sub_1804C0908 @ 0x1804C0908
 * Callers:
 *     sub_1804C1D5C @ 0x1804C1D5C (sub_1804C1D5C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C0908(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180697BF8;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_180697E00;
  return a1;
}
