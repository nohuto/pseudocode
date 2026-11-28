/*
 * XREFs of sub_180144460 @ 0x180144460
 * Callers:
 *     sub_180111264 @ 0x180111264 (sub_180111264.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180144460(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_1800968B0((_QWORD *)(a1 + 128));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180606C90;
  *(_QWORD *)(a1 + 32) = off_180618C68;
  *(_QWORD *)(a1 + 40) = off_180607A00;
  *(_QWORD *)(a1 + 80) = off_180618BF8;
  *(_QWORD *)(a1 + 88) = off_180618BD8;
  *(_QWORD *)(a1 + 96) = off_180618BB8;
  *(_QWORD *)(a1 + 104) = off_180618B98;
  *(_QWORD *)(a1 + 112) = off_180618B70;
  *(_QWORD *)(a1 + 120) = off_180618B48;
  *(_QWORD *)(a1 + 128) = off_180605598;
  *(_DWORD *)(a1 + 156) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
