/*
 * XREFs of sub_180035B50 @ 0x180035B50
 * Callers:
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     sub_180037890 @ 0x180037890 (sub_180037890.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180035B50(__int64 a1)
{
  __int64 (__fastcall *v1)(_QWORD); // rdi

  v1 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 528) + 56LL);
  if ( v1 == sub_180037890 )
    return sub_180037890(*(_QWORD *)(a1 + 528));
  else
    return v1(*(_QWORD *)(a1 + 528));
}
