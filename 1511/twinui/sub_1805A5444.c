/*
 * XREFs of sub_1805A5444 @ 0x1805A5444
 * Callers:
 *     sub_1805A54C0 @ 0x1805A54C0 (sub_1805A54C0.c)
 *     sub_1805A814C @ 0x1805A814C (sub_1805A814C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4988 @ 0x1801F4988 (sub_1801F4988.c)
 */

__int64 __fastcall sub_1805A5444(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = &off_1806581A0;
  sub_1801F4988(a1 + 8);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806A1B78;
  *(_QWORD *)(a1 + 8) = off_1806A1BB0;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
