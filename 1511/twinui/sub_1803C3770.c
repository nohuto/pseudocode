/*
 * XREFs of sub_1803C3770 @ 0x1803C3770
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C3770(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 208);
  if ( !v2 )
    return 2147943568LL;
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 56LL))(*(_QWORD *)(a1 + 208), a2);
  return 0LL;
}
