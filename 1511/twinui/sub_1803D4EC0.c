/*
 * XREFs of sub_1803D4EC0 @ 0x1803D4EC0
 * Callers:
 *     sub_1803D54C4 @ 0x1803D54C4 (sub_1803D54C4.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803D4EC0(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax

  *(_QWORD *)(a1 + 16) = off_180681E08;
  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 + 24) + 8LL) + a1 + 24) = &off_180658400;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_WORD *)(a1 + 64) = 0;
  sub_1800968B0((_QWORD *)(a1 + 72));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180682010;
  *(_QWORD *)(a1 + 8) = off_180682050;
  *(_QWORD *)(a1 + 16) = off_1806820B0;
  *(_QWORD *)(a1 + 72) = off_180681EF0;
  v3 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 104) = 1LL;
  *(_QWORD *)(*(int *)(v3 + 8) + a1 + 24) = &off_180658400;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
