/*
 * XREFs of sub_1804F99A8 @ 0x1804F99A8
 * Callers:
 *     sub_1804F9A80 @ 0x1804F9A80 (sub_1804F9A80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1804F99A8(__int64 a1)
{
  if ( **(int **)a1 < 0 )
    (*(void (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 8) + 64LL))(**(_QWORD **)(a1 + 8));
  sub_1800A3830(*(_QWORD *)(a1 + 16), **(_DWORD **)a1);
}
