/*
 * XREFs of sub_1800D5824 @ 0x1800D5824
 * Callers:
 *     sub_1801290A4 @ 0x1801290A4 (sub_1801290A4.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D5824(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  sub_180112A94(a1);
  sub_1800968B0((_QWORD *)(a1 + 80));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180606EC0;
  *(_QWORD *)(a1 + 32) = off_180611BC0;
  *(_QWORD *)(a1 + 40) = off_180607C80;
  *(_QWORD *)(a1 + 80) = off_180605748;
  *(_DWORD *)(a1 + 108) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_180606EC0;
  *(_QWORD *)(a1 + 32) = off_1806043B0;
  *(_QWORD *)(a1 + 40) = off_180607C80;
  *(_QWORD *)(a1 + 80) = off_180605748;
  result = a1;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_DWORD *)(a1 + 168) = 0;
  *(_DWORD *)(a1 + 172) = 0;
  return result;
}
