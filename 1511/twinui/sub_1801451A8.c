/*
 * XREFs of sub_1801451A8 @ 0x1801451A8
 * Callers:
 *     sub_1800D9508 @ 0x1800D9508 (sub_1800D9508.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801451A8(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_1800968B0((_QWORD *)(a1 + 96));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180607618;
  *(_QWORD *)(a1 + 32) = off_180619E40;
  *(_QWORD *)(a1 + 40) = off_1806086C0;
  *(_QWORD *)(a1 + 80) = off_180619E20;
  *(_QWORD *)(a1 + 88) = off_180619E00;
  *(_QWORD *)(a1 + 96) = off_180605B80;
  *(_DWORD *)(a1 + 124) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
