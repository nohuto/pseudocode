/*
 * XREFs of sub_180145968 @ 0x180145968
 * Callers:
 *     sub_180113308 @ 0x180113308 (sub_180113308.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180145968(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_18061A520;
  *(_QWORD *)(a1 + 8) = off_18061A4E8;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
