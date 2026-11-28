/*
 * XREFs of sub_1802FE79C @ 0x1802FE79C
 * Callers:
 *     sub_180300850 @ 0x180300850 (sub_180300850.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FE79C(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657F20;
  *(_QWORD *)a1 = &off_180672DC0;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_DWORD *)(a1 + 28) = 0;
  *(_QWORD *)a1 = &off_180672E48;
  result = a1;
  *(_BYTE *)(a1 + 24) = 0;
  return result;
}
