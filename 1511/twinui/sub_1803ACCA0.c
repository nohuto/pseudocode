/*
 * XREFs of sub_1803ACCA0 @ 0x1803ACCA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 */

__int64 __fastcall sub_1803ACCA0(__int64 a1, int a2)
{
  __int64 v4; // rsi
  __int64 v5; // rax

  if ( a2 != 26 )
    return 2147942487LL;
  v4 = sub_180309F88(*(_QWORD *)(a1 + 8));
  v5 = sub_18030A118(*(_QWORD *)(a1 + 8));
  if ( v5 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 72LL))(v5) )
    return 2147500037LL;
  else
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
}
