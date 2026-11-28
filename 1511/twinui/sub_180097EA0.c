/*
 * XREFs of sub_180097EA0 @ 0x180097EA0
 * Callers:
 *     sub_180057CA0 @ 0x180057CA0 (sub_180057CA0.c)
 *     sub_1801237F8 @ 0x1801237F8 (sub_1801237F8.c)
 *     sub_180165B70 @ 0x180165B70 (sub_180165B70.c)
 *     sub_180165B80 @ 0x180165B80 (sub_180165B80.c)
 *     sub_180165B90 @ 0x180165B90 (sub_180165B90.c)
 *     sub_180165BA0 @ 0x180165BA0 (sub_180165BA0.c)
 *     sub_180165BB0 @ 0x180165BB0 (sub_180165BB0.c)
 *     sub_180170860 @ 0x180170860 (sub_180170860.c)
 *     sub_180170870 @ 0x180170870 (sub_180170870.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180097EA0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 19);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
