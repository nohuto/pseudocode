/*
 * XREFs of sub_180319B80 @ 0x180319B80
 * Callers:
 *     sub_180315468 @ 0x180315468 (sub_180315468.c)
 *     sub_180316984 @ 0x180316984 (sub_180316984.c)
 *     sub_18031ED60 @ 0x18031ED60 (sub_18031ED60.c)
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180319B80(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 232);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 136LL))(v2, a2);
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 224) + 64LL))(*(_QWORD *)(a1 + 224), a2);
}
