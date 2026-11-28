/*
 * XREFs of sub_1803EC49C @ 0x1803EC49C
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1803EC49C(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 2504);
  if ( v2 && (*a2 != -1 || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 304LL))(v2)) )
    (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 2504) + 256LL))(*(_QWORD *)(a1 + 2504), a2);
}
