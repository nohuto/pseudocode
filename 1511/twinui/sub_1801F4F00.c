/*
 * XREFs of sub_1801F4F00 @ 0x1801F4F00
 * Callers:
 *     sub_180322890 @ 0x180322890 (sub_180322890.c)
 *     sub_180322E90 @ 0x180322E90 (sub_180322E90.c)
 *     sub_18032E298 @ 0x18032E298 (sub_18032E298.c)
 *     sub_18032F810 @ 0x18032F810 (sub_18032F810.c)
 *     sub_180396B54 @ 0x180396B54 (sub_180396B54.c)
 *     sub_180396CDC @ 0x180396CDC (sub_180396CDC.c)
 *     sub_180396E74 @ 0x180396E74 (sub_180396E74.c)
 *     sub_1803970B4 @ 0x1803970B4 (sub_1803970B4.c)
 *     sub_18039A870 @ 0x18039A870 (sub_18039A870.c)
 *     sub_1803A12E8 @ 0x1803A12E8 (sub_1803A12E8.c)
 *     sub_1803AE1D0 @ 0x1803AE1D0 (sub_1803AE1D0.c)
 *     sub_1803AEA54 @ 0x1803AEA54 (sub_1803AEA54.c)
 *     sub_1803BB00C @ 0x1803BB00C (sub_1803BB00C.c)
 *     sub_1803BE854 @ 0x1803BE854 (sub_1803BE854.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F4F00(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 152LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
