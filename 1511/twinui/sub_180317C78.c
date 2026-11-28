/*
 * XREFs of sub_180317C78 @ 0x180317C78
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__m128 __fastcall sub_180317C78(__int64 a1)
{
  __int128 v2; // xmm1

  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
    return (__m128)*(unsigned int *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 384LL);
  v2 = 0x3F800000u;
  if ( *(float *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 380LL) == 1.0 )
    return (__m128)*(unsigned int *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 384LL);
  return (__m128)v2;
}
