/*
 * XREFs of sub_1801436A8 @ 0x1801436A8
 * Callers:
 *     sub_1800BF5C8 @ 0x1800BF5C8 (sub_1800BF5C8.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801436A8(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  *(_QWORD *)(a1 + 104) = &off_180657FC0;
  sub_1800968B0((_QWORD *)(a1 + 112));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180606D08;
  *(_QWORD *)(a1 + 32) = off_180618098;
  *(_QWORD *)(a1 + 40) = off_180607A60;
  *(_QWORD *)(a1 + 80) = off_180618068;
  *(_QWORD *)(a1 + 88) = off_180618040;
  *(_QWORD *)(a1 + 96) = off_180618020;
  *(_QWORD *)(a1 + 104) = off_180618000;
  *(_QWORD *)(a1 + 112) = off_1806055E0;
  *(_DWORD *)(a1 + 140) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
