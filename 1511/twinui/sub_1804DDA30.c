/*
 * XREFs of sub_1804DDA30 @ 0x1804DDA30
 * Callers:
 *     sub_180049A50 @ 0x180049A50 (sub_180049A50.c)
 *     sub_1801EDE70 @ 0x1801EDE70 (sub_1801EDE70.c)
 *     sub_1803793BC @ 0x1803793BC (sub_1803793BC.c)
 *     sub_1803F890C @ 0x1803F890C (sub_1803F890C.c)
 *     sub_180450BBC @ 0x180450BBC (sub_180450BBC.c)
 *     sub_1804A210C @ 0x1804A210C (sub_1804A210C.c)
 *     sub_1804DC338 @ 0x1804DC338 (sub_1804DC338.c)
 *     sub_180522A9C @ 0x180522A9C (sub_180522A9C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804DDA30(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
