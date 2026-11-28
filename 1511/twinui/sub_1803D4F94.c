/*
 * XREFs of sub_1803D4F94 @ 0x1803D4F94
 * Callers:
 *     sub_1803D5340 @ 0x1803D5340 (sub_1803D5340.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803D4F94(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax

  *(_QWORD *)a1 = off_180681E08;
  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 + 8) + 8LL) + a1 + 8) = &off_180658400;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_WORD *)(a1 + 48) = 0;
  sub_18010CA78(a1 + 56);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180681F38;
  *(_QWORD *)(a1 + 56) = off_1806821B8;
  *(_QWORD *)(a1 + 64) = off_180682108;
  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 96) = 1LL;
  *(_QWORD *)(*(int *)(v3 + 8) + a1 + 8) = &off_180658400;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
