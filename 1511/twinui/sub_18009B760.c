/*
 * XREFs of sub_18009B760 @ 0x18009B760
 * Callers:
 *     sub_18013CD1C @ 0x18013CD1C (sub_18013CD1C.c)
 *     sub_180160F30 @ 0x180160F30 (sub_180160F30.c)
 *     sub_180160F40 @ 0x180160F40 (sub_180160F40.c)
 *     sub_180160F50 @ 0x180160F50 (sub_180160F50.c)
 *     sub_180160F60 @ 0x180160F60 (sub_180160F60.c)
 *     sub_180160F70 @ 0x180160F70 (sub_180160F70.c)
 *     sub_1801E3458 @ 0x1801E3458 (sub_1801E3458.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009B760(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 112);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 112), v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_4:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 40) + 64LL))(a1 + 40, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
