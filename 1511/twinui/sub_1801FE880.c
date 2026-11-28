/*
 * XREFs of sub_1801FE880 @ 0x1801FE880
 * Callers:
 *     sub_18015C1A0 @ 0x18015C1A0 (sub_18015C1A0.c)
 *     sub_18015C1B0 @ 0x18015C1B0 (sub_18015C1B0.c)
 *     sub_1801FB544 @ 0x1801FB544 (sub_1801FB544.c)
 *     sub_1801FDE0C @ 0x1801FDE0C (sub_1801FDE0C.c)
 *     sub_1801FEBC0 @ 0x1801FEBC0 (sub_1801FEBC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801FE880(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 6);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 6, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 104))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
