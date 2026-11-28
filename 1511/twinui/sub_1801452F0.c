/*
 * XREFs of sub_1801452F0 @ 0x1801452F0
 * Callers:
 *     sub_1800BF264 @ 0x1800BF264 (sub_1800BF264.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801452F0(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_1800968B0((_QWORD *)(a1 + 96));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806070F0;
  *(_QWORD *)(a1 + 32) = off_18061A000;
  *(_QWORD *)(a1 + 40) = off_180607F60;
  *(_QWORD *)(a1 + 80) = off_180619FD0;
  *(_QWORD *)(a1 + 88) = off_180619FB0;
  *(_QWORD *)(a1 + 96) = off_1806058B0;
  *(_DWORD *)(a1 + 124) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
