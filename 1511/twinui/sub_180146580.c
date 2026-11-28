/*
 * XREFs of sub_180146580 @ 0x180146580
 * Callers:
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180146440 @ 0x180146440 (sub_180146440.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180146580(_BYTE *a1, int a2)
{
  char v2; // di

  if ( !a1[64] )
    return 0;
  v2 = 1;
  if ( a2 == 1 && !(*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 168LL))(a1) )
    return 0;
  return v2;
}
