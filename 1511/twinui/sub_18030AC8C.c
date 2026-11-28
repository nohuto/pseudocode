/*
 * XREFs of sub_18030AC8C @ 0x18030AC8C
 * Callers:
 *     sub_18030ADB8 @ 0x18030ADB8 (sub_18030ADB8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18030AC8C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 104) = &off_180657FF8;
  *(_QWORD *)a1 = off_180673BD0;
  *(_QWORD *)(a1 + 8) = off_180673C78;
  *(_QWORD *)(a1 + 16) = off_180673BF8;
  *(_QWORD *)(a1 + 24) = off_180674168;
  *(_QWORD *)(a1 + 32) = off_180674038;
  *(_QWORD *)(a1 + 40) = off_180673A10;
  *(_QWORD *)(a1 + 48) = off_1806739F0;
  *(_QWORD *)(a1 + 56) = off_180673A58;
  *(_QWORD *)(a1 + 64) = off_180673A38;
  *(_QWORD *)(a1 + 72) = off_180673AA8;
  *(_QWORD *)(a1 + 80) = off_180673A80;
  *(_QWORD *)(a1 + 88) = off_180673B68;
  *(_QWORD *)(a1 + 96) = off_180673AD0;
  *(_QWORD *)(a1 + 104) = off_180673960;
  *(_QWORD *)(a1 + 112) = off_180673910;
  *(_QWORD *)(a1 + 120) = off_1806739A8;
  *(_QWORD *)(a1 + 128) = off_180673988;
  *(_QWORD *)(a1 + 136) = off_1806739D0;
  *(_DWORD *)(a1 + 148) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
