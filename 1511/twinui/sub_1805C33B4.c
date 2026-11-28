/*
 * XREFs of sub_1805C33B4 @ 0x1805C33B4
 * Callers:
 *     sub_1805C3460 @ 0x1805C3460 (sub_1805C3460.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805C33B4(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806A4CB0;
  *(_QWORD *)(a1 + 8) = off_1806A35F8;
  *(_QWORD *)(a1 + 16) = off_1806A38A0;
  *(_QWORD *)(a1 + 24) = &off_180657FC0;
  *(_QWORD *)a1 = off_1806A4550;
  *(_QWORD *)(a1 + 8) = off_1806A4780;
  *(_QWORD *)(a1 + 16) = off_1806A4A28;
  *(_QWORD *)(a1 + 24) = off_1806A4C90;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
