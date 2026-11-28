/*
 * XREFs of sub_1800AFB80 @ 0x1800AFB80
 * Callers:
 *     sub_1800AF510 @ 0x1800AF510 (sub_1800AF510.c)
 *     sub_18012655C @ 0x18012655C (sub_18012655C.c)
 *     sub_180142E8C @ 0x180142E8C (sub_180142E8C.c)
 *     sub_1801435A4 @ 0x1801435A4 (sub_1801435A4.c)
 *     sub_18016FB20 @ 0x18016FB20 (sub_18016FB20.c)
 *     sub_18016FB30 @ 0x18016FB30 (sub_18016FB30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AFB80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 11);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 48LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
