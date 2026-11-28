/*
 * XREFs of sub_1803D0500 @ 0x1803D0500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803CE3A8 @ 0x1803CE3A8 (sub_1803CE3A8.c)
 *     sub_1803D1150 @ 0x1803D1150 (sub_1803D1150.c)
 */

__int64 __fastcall sub_1803D0500(__int64 a1)
{
  if ( sub_1803CE3A8(a1, 2) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 152LL))(a1);
    sub_1803D1150(a1);
  }
  return 0LL;
}
