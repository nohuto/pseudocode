/*
 * XREFs of sub_1801EF174 @ 0x1801EF174
 * Callers:
 *     sub_1801EECC4 @ 0x1801EECC4 (sub_1801EECC4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801EF174(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 16) = off_18065CFA0;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_18065D050;
  *(_QWORD *)(a1 + 16) = off_18065D028;
  return a1;
}
