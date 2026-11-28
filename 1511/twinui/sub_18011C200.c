/*
 * XREFs of sub_18011C200 @ 0x18011C200
 * Callers:
 *     sub_18011C138 @ 0x18011C138 (sub_18011C138.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011C200(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_1800968B0((_QWORD *)(a1 + 80));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_18060F500;
  *(_QWORD *)(a1 + 32) = off_18060F498;
  *(_QWORD *)(a1 + 40) = off_18060F478;
  *(_QWORD *)(a1 + 80) = off_18060F430;
  *(_QWORD *)(a1 + 104) = off_18060F528;
  *(_DWORD *)(a1 + 116) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
