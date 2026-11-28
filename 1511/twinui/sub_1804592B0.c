/*
 * XREFs of sub_1804592B0 @ 0x1804592B0
 * Callers:
 *     sub_18016B3B0 @ 0x18016B3B0 (sub_18016B3B0.c)
 *     sub_18016B3C0 @ 0x18016B3C0 (sub_18016B3C0.c)
 *     sub_18016B3D0 @ 0x18016B3D0 (sub_18016B3D0.c)
 *     sub_18016B3E0 @ 0x18016B3E0 (sub_18016B3E0.c)
 *     sub_18016B3F0 @ 0x18016B3F0 (sub_18016B3F0.c)
 *     sub_18016B400 @ 0x18016B400 (sub_18016B400.c)
 *     sub_18016B410 @ 0x18016B410 (sub_18016B410.c)
 *     sub_18016B420 @ 0x18016B420 (sub_18016B420.c)
 *     sub_180450D98 @ 0x180450D98 (sub_180450D98.c)
 *     sub_1804526C8 @ 0x1804526C8 (sub_1804526C8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804592B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 139);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
