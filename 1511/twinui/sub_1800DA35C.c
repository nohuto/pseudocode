/*
 * XREFs of sub_1800DA35C @ 0x1800DA35C
 * Callers:
 *     sub_1800230D0 @ 0x1800230D0 (sub_1800230D0.c)
 *     sub_1800DA138 @ 0x1800DA138 (sub_1800DA138.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DA35C(__int64 a1)
{
  __int64 v2; // rsi

  sub_1800968B0((_QWORD *)(a1 + 8));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805F5690;
  *(_QWORD *)(a1 + 8) = off_1805F55E8;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
