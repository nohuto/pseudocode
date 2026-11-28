/*
 * XREFs of sub_1801386F8 @ 0x1801386F8
 * Callers:
 *     sub_180138690 @ 0x180138690 (sub_180138690.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801386F8(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_1800968B0((_QWORD *)(a1 + 88));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180615C70;
  *(_QWORD *)(a1 + 32) = off_180615C08;
  *(_QWORD *)(a1 + 40) = off_180615BE8;
  *(_QWORD *)(a1 + 80) = off_180615C98;
  *(_QWORD *)(a1 + 88) = off_180615B68;
  *(_DWORD *)(a1 + 116) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
