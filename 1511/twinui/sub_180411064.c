/*
 * XREFs of sub_180411064 @ 0x180411064
 * Callers:
 *     sub_1804068B8 @ 0x1804068B8 (sub_1804068B8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180411064(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 64LL) + 128LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 64LL),
           **(unsigned int **)(a1 + 8),
           **(unsigned int **)(a1 + 16),
           **(_QWORD **)(a1 + 24),
           **(_QWORD **)(a1 + 32));
}
