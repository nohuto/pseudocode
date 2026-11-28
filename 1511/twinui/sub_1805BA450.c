/*
 * XREFs of sub_1805BA450 @ 0x1805BA450
 * Callers:
 *     sub_1805B98A4 @ 0x1805B98A4 (sub_1805B98A4.c)
 *     sub_1805B99F0 @ 0x1805B99F0 (sub_1805B99F0.c)
 *     sub_1805B9A94 @ 0x1805B9A94 (sub_1805B9A94.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805BA450(__int64 a1, __int64 a2)
{
  __int64 v3; // rax

  v3 = **(_QWORD **)(a1 + 80);
  if ( *(char *)(a1 + 136) >= 0 )
    (*(void (__fastcall **)(_QWORD, __int64))(v3 + 144))(*(_QWORD *)(a1 + 80), a2);
  else
    (*(void (__fastcall **)(_QWORD, __int64))(v3 + 152))(*(_QWORD *)(a1 + 80), a2);
  return a2;
}
