/*
 * XREFs of sub_180506360 @ 0x180506360
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180506360(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 48);
  if ( !v1 )
    return 2147943568LL;
  if ( !*(_BYTE *)(a1 + 80) )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 48LL))(*(_QWORD *)(a1 + 48));
  return 0LL;
}
