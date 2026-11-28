/*
 * XREFs of sub_180419740 @ 0x180419740
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180419740(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64))(v2 + 32))(
             *(_QWORD *)(v2 + 32),
             &xmmword_1806230A8,
             a2);
  else
    return 2147483662LL;
}
