/*
 * XREFs of sub_1801021D8 @ 0x1801021D8
 * Callers:
 *     sub_1801031AC @ 0x1801031AC (sub_1801031AC.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801021D8(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_18010CA78(a1 + 88);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180609E68;
  *(_QWORD *)(a1 + 32) = off_180609E00;
  *(_QWORD *)(a1 + 40) = off_180609DE0;
  *(_QWORD *)(a1 + 80) = off_180609DB8;
  *(_QWORD *)(a1 + 88) = off_180609D98;
  *(_QWORD *)(a1 + 96) = off_180609D50;
  *(_DWORD *)(a1 + 124) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
