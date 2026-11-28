/*
 * XREFs of sub_180128010 @ 0x180128010
 * Callers:
 *     sub_180127EFC @ 0x180127EFC (sub_180127EFC.c)
 * Callees:
 *     sub_180128060 @ 0x180128060 (sub_180128060.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180128010(__int64 a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(_QWORD); // rdi

  v1 = *(_QWORD *)(a1 + 96);
  if ( !v1 )
    __fastfail(7u);
  v2 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 16LL);
  if ( v2 == sub_180128060 )
    return sub_180128060(*(_QWORD *)(a1 + 96));
  else
    return v2(*(_QWORD *)(a1 + 96));
}
