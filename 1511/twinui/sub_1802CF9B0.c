/*
 * XREFs of sub_1802CF9B0 @ 0x1802CF9B0
 * Callers:
 *     sub_1802CF8A4 @ 0x1802CF8A4 (sub_1802CF8A4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CF9B0(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066EB08;
  *(_QWORD *)(a1 + 8) = off_18066EAA8;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_18066EB38;
  *(_QWORD *)(a1 + 8) = off_18066EAD8;
  result = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
