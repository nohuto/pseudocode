/*
 * XREFs of sub_1805C1C10 @ 0x1805C1C10
 * Callers:
 *     sub_180171390 @ 0x180171390 (sub_180171390.c)
 *     sub_1805BD4D0 @ 0x1805BD4D0 (sub_1805BD4D0.c)
 *     sub_1805BE620 @ 0x1805BE620 (sub_1805BE620.c)
 *     sub_1805BF350 @ 0x1805BF350 (sub_1805BF350.c)
 *     sub_1805C2E70 @ 0x1805C2E70 (sub_1805C2E70.c)
 *     sub_1805C2F60 @ 0x1805C2F60 (sub_1805C2F60.c)
 *     sub_1805C3030 @ 0x1805C3030 (sub_1805C3030.c)
 *     sub_1805C3100 @ 0x1805C3100 (sub_1805C3100.c)
 *     sub_1805C31E4 @ 0x1805C31E4 (sub_1805C31E4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805C1C10(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 5);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 680LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
