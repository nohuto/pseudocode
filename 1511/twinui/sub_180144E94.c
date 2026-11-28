/*
 * XREFs of sub_180144E94 @ 0x180144E94
 * Callers:
 *     sub_1800B15B0 @ 0x1800B15B0 (sub_1800B15B0.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180144E94(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_1800968B0((_QWORD *)(a1 + 80));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806073C0;
  *(_QWORD *)(a1 + 32) = off_180619D98;
  *(_QWORD *)(a1 + 40) = off_1806083C0;
  *(_QWORD *)(a1 + 80) = off_180605A18;
  *(_QWORD *)(a1 + 104) = off_180619D68;
  *(_QWORD *)(a1 + 112) = off_180619D48;
  *(_QWORD *)(a1 + 120) = off_180619D20;
  *(_DWORD *)(a1 + 132) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
