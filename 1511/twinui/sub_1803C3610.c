/*
 * XREFs of sub_1803C3610 @ 0x1803C3610
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C3610(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 208);
  if ( !v1 )
    return 2147943568LL;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v1 + 88LL))(v1) )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 208) + 64LL))(*(_QWORD *)(a1 + 208), 7LL);
  return 0LL;
}
