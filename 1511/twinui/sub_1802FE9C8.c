/*
 * XREFs of sub_1802FE9C8 @ 0x1802FE9C8
 * Callers:
 *     sub_180300EB0 @ 0x180300EB0 (sub_180300EB0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FE9C8(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657FF8;
  *(_QWORD *)a1 = &off_180672B30;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_180672CB8;
  return a1;
}
