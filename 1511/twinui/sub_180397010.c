/*
 * XREFs of sub_180397010 @ 0x180397010
 * Callers:
 *     sub_180471A70 @ 0x180471A70 (sub_180471A70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180397010(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
    return (***(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 40))(
             *(_QWORD *)(a1 + 40),
             &stru_1805F5EB8,
             a2);
  else
    return 2147500033LL;
}
