/*
 * XREFs of sub_1803927A0 @ 0x1803927A0
 * Callers:
 *     sub_180392800 @ 0x180392800 (sub_180392800.c)
 *     sub_1803943D4 @ 0x1803943D4 (sub_1803943D4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803927A0(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18067D028;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
