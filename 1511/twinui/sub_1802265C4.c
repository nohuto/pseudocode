/*
 * XREFs of sub_1802265C4 @ 0x1802265C4
 * Callers:
 *     sub_180225C64 @ 0x180225C64 (sub_180225C64.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802265C4(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 16);
  sub_1800968B0((_QWORD *)(a1 + 16));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180663480;
  *(_QWORD *)(a1 + 8) = off_1806634A8;
  *v1 = off_1806636B8;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_180663700;
  *(_QWORD *)(a1 + 8) = off_180663728;
  *v1 = off_1806636B8;
  result = a1;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
