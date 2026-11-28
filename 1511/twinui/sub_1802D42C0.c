/*
 * XREFs of sub_1802D42C0 @ 0x1802D42C0
 * Callers:
 *     sub_1802D3EF0 @ 0x1802D3EF0 (sub_1802D3EF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D42C0(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18066F190;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_18066F210;
  return a1;
}
