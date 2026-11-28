/*
 * XREFs of sub_1802097D8 @ 0x1802097D8
 * Callers:
 *     sub_180207C20 @ 0x180207C20 (sub_180207C20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802093B4 @ 0x1802093B4 (sub_1802093B4.c)
 */

__int64 __fastcall sub_1802097D8(__int64 a1, _DWORD *a2)
{
  sub_1802093B4((_QWORD *)a1);
  *(_QWORD *)a1 = &off_1806609D8;
  *(_QWORD *)(a1 + 8) = off_180660938;
  *(_QWORD *)(a1 + 16) = off_180660958;
  *(_QWORD *)(a1 + 24) = off_180660898;
  *(_QWORD *)(a1 + 64) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = a2[28];
  return a1;
}
