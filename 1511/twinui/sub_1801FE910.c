/*
 * XREFs of sub_1801FE910 @ 0x1801FE910
 * Callers:
 *     sub_18015C1C0 @ 0x18015C1C0 (sub_18015C1C0.c)
 *     sub_18015C1D0 @ 0x18015C1D0 (sub_18015C1D0.c)
 *     sub_1801F8030 @ 0x1801F8030 (sub_1801F8030.c)
 *     sub_1801F8180 @ 0x1801F8180 (sub_1801F8180.c)
 *     sub_1801FB578 @ 0x1801FB578 (sub_1801FB578.c)
 *     sub_1801FEBD0 @ 0x1801FEBD0 (sub_1801FEBD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801FE910(volatile signed __int64 *a1)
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
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 112))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
