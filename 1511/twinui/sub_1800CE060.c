/*
 * XREFs of sub_1800CE060 @ 0x1800CE060
 * Callers:
 *     sub_1800CDCDC @ 0x1800CDCDC (sub_1800CDCDC.c)
 *     sub_18016F8B0 @ 0x18016F8B0 (sub_18016F8B0.c)
 *     sub_18016F8C0 @ 0x18016F8C0 (sub_18016F8C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CE060(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 68));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1 + 16, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
