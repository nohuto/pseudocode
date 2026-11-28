/*
 * XREFs of sub_180395050 @ 0x180395050
 * Callers:
 *     sub_1803951F8 @ 0x1803951F8 (sub_1803951F8.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180395050(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 16);
  sub_1800968B0((_QWORD *)(a1 + 16));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18067D300;
  *(_QWORD *)(a1 + 8) = off_18067D3A8;
  *v1 = off_18067D2B8;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_18067D1D0;
  *(_QWORD *)(a1 + 8) = off_18067D278;
  *v1 = off_18067D2B8;
  result = a1;
  *(_DWORD *)(a1 + 48) = -2147467259;
  return result;
}
