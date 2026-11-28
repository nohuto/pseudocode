/*
 * XREFs of sub_1801FEA30 @ 0x1801FEA30
 * Callers:
 *     sub_18015C250 @ 0x18015C250 (sub_18015C250.c)
 *     sub_18015C260 @ 0x18015C260 (sub_18015C260.c)
 *     sub_18015C270 @ 0x18015C270 (sub_18015C270.c)
 *     sub_18015C280 @ 0x18015C280 (sub_18015C280.c)
 *     sub_18015C290 @ 0x18015C290 (sub_18015C290.c)
 *     sub_18015C2A0 @ 0x18015C2A0 (sub_18015C2A0.c)
 *     sub_1801FB510 @ 0x1801FB510 (sub_1801FB510.c)
 *     sub_1801FDDE8 @ 0x1801FDDE8 (sub_1801FDDE8.c)
 *     sub_1801FEB90 @ 0x1801FEB90 (sub_1801FEB90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801FEA30(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 20);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 20, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 64))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
