/*
 * XREFs of sub_1802F56B0 @ 0x1802F56B0
 * Callers:
 *     sub_180289DEC @ 0x180289DEC (sub_180289DEC.c)
 *     sub_18028AB6C @ 0x18028AB6C (sub_18028AB6C.c)
 *     sub_1804505F0 @ 0x1804505F0 (sub_1804505F0.c)
 *     ??0agent@Concurrency@@QEAA@XZ @ 0x180452E54 (--0agent@Concurrency@@QEAA@XZ.c)
 *     sub_1804551F0 @ 0x1804551F0 (sub_1804551F0.c)
 *     sub_1804F8D10 @ 0x1804F8D10 (sub_1804F8D10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F56B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 48LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
