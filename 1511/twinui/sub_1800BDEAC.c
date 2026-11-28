/*
 * XREFs of sub_1800BDEAC @ 0x1800BDEAC
 * Callers:
 *     sub_180141EA4 @ 0x180141EA4 (sub_180141EA4.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BDEAC(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // r14
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 16);
  *(_QWORD *)a1 = &off_180658878;
  sub_1800968B0((_QWORD *)(a1 + 16));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806186B0;
  *(_QWORD *)(a1 + 8) = off_180618690;
  *v2 = off_180605700;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_1806030E8;
  *(_QWORD *)(a1 + 8) = off_180607C60;
  *v2 = off_180605700;
  result = a1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  return result;
}
