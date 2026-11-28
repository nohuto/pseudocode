/*
 * XREFs of sub_18013F9D4 @ 0x18013F9D4
 * Callers:
 *     sub_18013F8D0 @ 0x18013F8D0 (sub_18013F8D0.c)
 *     sub_18013F93C @ 0x18013F93C (sub_18013F93C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013F9D4(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657FC0;
  *(_QWORD *)a1 = off_180617400;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
