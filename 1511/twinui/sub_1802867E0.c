/*
 * XREFs of sub_1802867E0 @ 0x1802867E0
 * Callers:
 *     sub_180284F5C @ 0x180284F5C (sub_180284F5C.c)
 *     sub_1802851E4 @ 0x1802851E4 (sub_1802851E4.c)
 *     sub_180285208 @ 0x180285208 (sub_180285208.c)
 *     sub_180285390 @ 0x180285390 (sub_180285390.c)
 *     sub_180285A54 @ 0x180285A54 (sub_180285A54.c)
 *     sub_180286C50 @ 0x180286C50 (sub_180286C50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802867E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 160LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
