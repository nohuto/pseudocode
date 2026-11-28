/*
 * XREFs of sub_1804636C4 @ 0x1804636C4
 * Callers:
 *     sub_180462910 @ 0x180462910 (sub_180462910.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804636C4(__int64 a1, __int64 a2)
{
  __int64 v2; // r14

  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180691030;
  *(_QWORD *)(a1 + 8) = off_180691010;
  *(_QWORD *)(a1 + 24) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)a1 = &off_1806910D8;
  *(_QWORD *)(a1 + 8) = off_180691130;
  *(_QWORD *)(a1 + 40) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
