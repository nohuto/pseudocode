/*
 * XREFs of sub_180284C00 @ 0x180284C00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180284C00(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 224);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 112LL))(*(_QWORD *)(a1 + 224));
  return 0LL;
}
