/*
 * XREFs of sub_18004D728 @ 0x18004D728
 * Callers:
 *     sub_18004D6BC @ 0x18004D6BC (sub_18004D6BC.c)
 *     sub_1802CE2F8 @ 0x1802CE2F8 (sub_1802CE2F8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004D728(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18060DCA0;
  *(_QWORD *)(a1 + 8) = off_18060DC80;
  *(_QWORD *)(a1 + 16) = off_18060DC58;
  *(_QWORD *)(a1 + 24) = off_18060DC30;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
