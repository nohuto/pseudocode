/*
 * XREFs of sub_180122F20 @ 0x180122F20
 * Callers:
 *     sub_180141FF0 @ 0x180141FF0 (sub_180141FF0.c)
 *     sub_180160CF0 @ 0x180160CF0 (sub_180160CF0.c)
 *     sub_180160D00 @ 0x180160D00 (sub_180160D00.c)
 *     sub_180160D10 @ 0x180160D10 (sub_180160D10.c)
 *     sub_180160D20 @ 0x180160D20 (sub_180160D20.c)
 *     sub_180160D30 @ 0x180160D30 (sub_180160D30.c)
 *     sub_180160D40 @ 0x180160D40 (sub_180160D40.c)
 *     sub_180160D50 @ 0x180160D50 (sub_180160D50.c)
 *     sub_1801E3434 @ 0x1801E3434 (sub_1801E3434.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180122F20(volatile signed __int64 *a1)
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
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 368))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
