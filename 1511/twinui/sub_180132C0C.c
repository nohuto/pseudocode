/*
 * XREFs of sub_180132C0C @ 0x180132C0C
 * Callers:
 *     sub_180132980 @ 0x180132980 (sub_180132980.c)
 *     sub_1801329EC @ 0x1801329EC (sub_1801329EC.c)
 *     sub_180132A58 @ 0x180132A58 (sub_180132A58.c)
 *     sub_180132AC4 @ 0x180132AC4 (sub_180132AC4.c)
 *     sub_180132B74 @ 0x180132B74 (sub_180132B74.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180132C0C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657FC0;
  *(_QWORD *)a1 = off_1806143F8;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
