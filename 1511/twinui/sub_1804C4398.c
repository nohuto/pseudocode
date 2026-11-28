/*
 * XREFs of sub_1804C4398 @ 0x1804C4398
 * Callers:
 *     sub_1804C5EBC @ 0x1804C5EBC (sub_1804C5EBC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C436C @ 0x1804C436C (sub_1804C436C.c)
 */

__int64 __fastcall sub_1804C4398(__int64 a1)
{
  __int64 v2; // rsi

  sub_1804C436C((_QWORD *)a1);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806985B0;
  *(_QWORD *)(a1 + 8) = off_180698648;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_180698588;
  *(_QWORD *)(a1 + 8) = off_180698648;
  return a1;
}
