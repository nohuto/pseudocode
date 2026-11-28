/*
 * XREFs of sub_180141CB8 @ 0x180141CB8
 * Callers:
 *     sub_1800F14BC @ 0x1800F14BC (sub_1800F14BC.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180141CB8(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  *(_QWORD *)(a1 + 112) = &off_180657FC0;
  sub_18010CA78(a1 + 120);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806075C8;
  *(_QWORD *)(a1 + 32) = off_180617CC0;
  *(_QWORD *)(a1 + 40) = off_180608580;
  *(_QWORD *)(a1 + 80) = off_180617C98;
  *(_QWORD *)(a1 + 88) = off_180617C78;
  *(_QWORD *)(a1 + 96) = off_180617C58;
  *(_QWORD *)(a1 + 104) = off_180617C30;
  *(_QWORD *)(a1 + 112) = off_180617C10;
  *(_QWORD *)(a1 + 120) = off_180617BF0;
  *(_QWORD *)(a1 + 128) = off_180605B38;
  *(_DWORD *)(a1 + 156) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
