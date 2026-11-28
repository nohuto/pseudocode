/*
 * XREFs of sub_1803CE040 @ 0x1803CE040
 * Callers:
 *     sub_180165E40 @ 0x180165E40 (sub_180165E40.c)
 *     sub_1801F6F70 @ 0x1801F6F70 (sub_1801F6F70.c)
 *     sub_1801FEBA0 @ 0x1801FEBA0 (sub_1801FEBA0.c)
 *     sub_1802BD5D0 @ 0x1802BD5D0 (sub_1802BD5D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CE040(__int64 a1)
{
  unsigned __int32 v1; // esi
  char v2; // di

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 20));
  if ( v1 )
  {
    if ( (*(_BYTE *)(a1 + 40) & 4) == 0 && v1 == 1 )
      goto LABEL_7;
  }
  else
  {
    v2 = *(_BYTE *)(a1 + 40) >> 2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( (v2 & 1) != 0 && qword_18075FC18 )
LABEL_7:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
