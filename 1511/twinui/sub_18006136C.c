/*
 * XREFs of sub_18006136C @ 0x18006136C
 * Callers:
 *     sub_1800FD828 @ 0x1800FD828 (sub_1800FD828.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18006136C(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180658718;
  *(_QWORD *)(a1 + 8) = &off_180657FC0;
  *(_QWORD *)a1 = off_180617898;
  *(_QWORD *)(a1 + 8) = off_180617878;
  *(_QWORD *)(a1 + 16) = off_180617858;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_180601F18;
  *(_QWORD *)(a1 + 8) = off_180602288;
  *(_QWORD *)(a1 + 16) = off_1806022A8;
  *(_QWORD *)(a1 + 32) = &off_180602308;
  result = a1;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_QWORD *)(a1 + 720) = 0LL;
  *(_QWORD *)(a1 + 920) = 0LL;
  *(_QWORD *)(a1 + 1104) = 0LL;
  *(_QWORD *)(a1 + 1352) = 0LL;
  *(_QWORD *)(a1 + 1360) = 0LL;
  *(_QWORD *)(a1 + 1456) = 0LL;
  *(_QWORD *)(a1 + 1624) = 0LL;
  *(_QWORD *)(a1 + 1784) = 0LL;
  *(_QWORD *)(a1 + 1904) = 0LL;
  *(_QWORD *)(a1 + 2104) = 0LL;
  *(_QWORD *)(a1 + 2288) = 0LL;
  *(_DWORD *)(a1 + 2416) = 0;
  *(_QWORD *)(a1 + 2424) = 0LL;
  *(_QWORD *)(a1 + 2432) = 0LL;
  *(_QWORD *)(a1 + 2440) = 0LL;
  *(_QWORD *)(a1 + 2448) = 0LL;
  *(_QWORD *)(a1 + 2456) = 0LL;
  *(_QWORD *)(a1 + 2464) = 0LL;
  *(_QWORD *)(a1 + 2472) = 0LL;
  *(_QWORD *)(a1 + 2480) = 0LL;
  *(_QWORD *)(a1 + 2488) = 0LL;
  *(_QWORD *)(a1 + 2496) = 0LL;
  *(_QWORD *)(a1 + 2504) = 0LL;
  *(_QWORD *)(a1 + 2512) = 0LL;
  *(_QWORD *)(a1 + 2520) = 0LL;
  *(_QWORD *)(a1 + 2528) = 0LL;
  *(_QWORD *)(a1 + 2536) = 0LL;
  *(_QWORD *)(a1 + 2544) = 0LL;
  *(_WORD *)(a1 + 2552) = 0;
  return result;
}
