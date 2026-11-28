/*
 * XREFs of sub_180144828 @ 0x180144828
 * Callers:
 *     sub_1800D9D30 @ 0x1800D9D30 (sub_1800D9D30.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180144828(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_1800968B0((_QWORD *)(a1 + 80));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180607078;
  *(_QWORD *)(a1 + 32) = off_1806190C8;
  *(_QWORD *)(a1 + 40) = off_180607F00;
  *(_QWORD *)(a1 + 80) = off_180605868;
  *(_QWORD *)(a1 + 104) = off_1806190A0;
  *(_QWORD *)(a1 + 112) = off_180619080;
  *(_QWORD *)(a1 + 120) = off_180619060;
  *(_QWORD *)(a1 + 128) = off_180619040;
  *(_QWORD *)(a1 + 136) = off_180619018;
  *(_DWORD *)(a1 + 148) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
