/*
 * XREFs of sub_1801EF1FC @ 0x1801EF1FC
 * Callers:
 *     sub_1801F0B5C @ 0x1801F0B5C (sub_1801F0B5C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801EF1FC(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18065CF50;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_18065CF78;
  return a1;
}
