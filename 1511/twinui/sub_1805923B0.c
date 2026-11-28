/*
 * XREFs of sub_1805923B0 @ 0x1805923B0
 * Callers:
 *     sub_180592308 @ 0x180592308 (sub_180592308.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805923B0(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806A0CD8;
  *(_QWORD *)(a1 + 8) = off_1806A0D10;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_1806A0CA0;
  *(_QWORD *)(a1 + 8) = off_1806A0C70;
  return a1;
}
