/*
 * XREFs of sub_18059095C @ 0x18059095C
 * Callers:
 *     sub_1805909F4 @ 0x1805909F4 (sub_1805909F4.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112954 @ 0x180112954 (sub_180112954.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18059095C(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112954(a1);
  sub_1800968B0((_QWORD *)(a1 + 56));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806A0AD0;
  *(_QWORD *)(a1 + 32) = off_1806A0B90;
  *(_QWORD *)(a1 + 40) = off_1806A0B20;
  *(_QWORD *)(a1 + 48) = off_1806A0BB0;
  *(_QWORD *)(a1 + 56) = off_1806A0B48;
  *(_DWORD *)(a1 + 84) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
