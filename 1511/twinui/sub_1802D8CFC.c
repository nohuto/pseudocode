/*
 * XREFs of sub_1802D8CFC @ 0x1802D8CFC
 * Callers:
 *     sub_1802D8DF4 @ 0x1802D8DF4 (sub_1802D8DF4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D8CFC(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 40) = &off_180657FF8;
  *(_QWORD *)(a1 + 80) = off_18066F328;
  *(_QWORD *)a1 = off_1806700E0;
  *(_QWORD *)(a1 + 8) = off_18066FF90;
  *(_QWORD *)(a1 + 16) = off_18066FFB8;
  *(_QWORD *)(a1 + 24) = off_180670220;
  *(_QWORD *)(a1 + 32) = off_180670250;
  *(_QWORD *)(a1 + 40) = off_180670158;
  *(_QWORD *)(a1 + 48) = off_180670180;
  *(_QWORD *)(a1 + 56) = off_18066FE60;
  *(_QWORD *)(a1 + 64) = off_18066FEB8;
  *(_QWORD *)(a1 + 72) = off_18066FCA8;
  *(_QWORD *)(a1 + 80) = off_18066FCC8;
  *(_QWORD *)(a1 + 88) = off_18066FF38;
  *(_QWORD *)(a1 + 96) = off_18066FF68;
  *(_DWORD *)(a1 + 108) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
