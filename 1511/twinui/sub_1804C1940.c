/*
 * XREFs of sub_1804C1940 @ 0x1804C1940
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C1940(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 64) )
    return (***(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 64))(*(_QWORD *)(a1 + 64), &iid, a2);
  else
    return 2147943568LL;
}
