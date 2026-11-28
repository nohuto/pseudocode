/*
 * XREFs of sub_180143B38 @ 0x180143B38
 * Callers:
 *     sub_1800D29C4 @ 0x1800D29C4 (sub_1800D29C4.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180143B38(__int64 a1)
{
  __int64 v2; // rsi

  sub_1800968B0((_QWORD *)a1);
  sub_180112A94(a1 + 24);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180618208;
  *(_QWORD *)(a1 + 24) = off_1806181E0;
  *(_QWORD *)(a1 + 56) = off_180618178;
  *(_QWORD *)(a1 + 64) = off_180618158;
  *(_QWORD *)(a1 + 104) = off_180618128;
  *(_QWORD *)(a1 + 112) = off_180618100;
  *(_DWORD *)(a1 + 124) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
