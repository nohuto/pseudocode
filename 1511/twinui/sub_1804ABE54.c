/*
 * XREFs of sub_1804ABE54 @ 0x1804ABE54
 * Callers:
 *     sub_1804ABA08 @ 0x1804ABA08 (sub_1804ABA08.c)
 *     sub_1804ABA40 @ 0x1804ABA40 (sub_1804ABA40.c)
 *     sub_1804AEE40 @ 0x1804AEE40 (sub_1804AEE40.c)
 *     sub_1804AFA80 @ 0x1804AFA80 (sub_1804AFA80.c)
 *     sub_1804B59C4 @ 0x1804B59C4 (sub_1804B59C4.c)
 *     sub_1804B6B50 @ 0x1804B6B50 (sub_1804B6B50.c)
 *     sub_1804B7560 @ 0x1804B7560 (sub_1804B7560.c)
 *     sub_1805CE678 @ 0x1805CE678 (sub_1805CE678.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804ABE54(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 8LL))(a1, 1LL);
  return v1;
}
