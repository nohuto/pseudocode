/*
 * XREFs of sub_180393C8C @ 0x180393C8C
 * Callers:
 *     sub_180393ED0 @ 0x180393ED0 (sub_180393ED0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180393638 @ 0x180393638 (sub_180393638.c)
 */

__int64 __fastcall sub_180393C8C(__int64 a1, void *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx

  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *, _QWORD))(**(_QWORD **)(a1 + 64) + 56LL))(
         *(_QWORD *)(a1 + 64),
         1LL,
         a2,
         a3);
  sub_180393638(v6, a2, a3);
  return v5;
}
