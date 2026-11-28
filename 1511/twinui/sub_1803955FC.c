/*
 * XREFs of sub_1803955FC @ 0x1803955FC
 * Callers:
 *     sub_180395670 @ 0x180395670 (sub_180395670.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803955FC(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_18067D450;
  *(_QWORD *)(a1 + 8) = off_18067D498;
  *(_QWORD *)(a1 + 16) = off_18067D418;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
