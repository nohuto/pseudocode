/*
 * XREFs of sub_18010F130 @ 0x18010F130
 * Callers:
 *     sub_18010EF10 @ 0x18010EF10 (sub_18010EF10.c)
 *     sub_1801440EC @ 0x1801440EC (sub_1801440EC.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010F130(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  sub_1800968B0((_QWORD *)a1);
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 24) = &off_180658348;
  *(_QWORD *)(a1 + 32) = &off_1806584B0;
  *(_QWORD *)a1 = off_18060B788;
  *(_QWORD *)(a1 + 24) = off_18060B748;
  *(_QWORD *)(a1 + 32) = off_18060B628;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_18060B5D8;
  *(_QWORD *)(a1 + 24) = off_18060B598;
  *(_QWORD *)(a1 + 32) = off_18060B478;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  SetRectEmpty((LPRECT)(a1 + 56));
  SetRectEmpty((LPRECT)(a1 + 80));
  *(_DWORD *)(a1 + 76) = 0;
  result = a1;
  *(_DWORD *)(a1 + 72) = 100;
  return result;
}
