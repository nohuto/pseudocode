/*
 * XREFs of sub_1801371F0 @ 0x1801371F0
 * Callers:
 *     sub_180137180 @ 0x180137180 (sub_180137180.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801371F0(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  *(_QWORD *)(a1 + 80) = &off_180658608;
  sub_1800968B0((_QWORD *)(a1 + 88));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806156B0;
  *(_QWORD *)(a1 + 32) = off_180615768;
  *(_QWORD *)(a1 + 40) = off_180615628;
  *(_QWORD *)(a1 + 80) = off_1806156D8;
  *(_QWORD *)(a1 + 88) = off_180615550;
  *(_DWORD *)(a1 + 116) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
