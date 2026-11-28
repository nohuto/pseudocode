/*
 * XREFs of sub_1800CF7BC @ 0x1800CF7BC
 * Callers:
 *     sub_1800CF5D8 @ 0x1800CF5D8 (sub_1800CF5D8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CF7BC(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1805F3898;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_QWORD *)a1 = off_1805F3858;
  result = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
