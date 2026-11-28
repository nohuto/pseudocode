/*
 * XREFs of sub_1802C9528 @ 0x1802C9528
 * Callers:
 *     sub_1802C9598 @ 0x1802C9598 (sub_1802C9598.c)
 *     sub_18039E0C4 @ 0x18039E0C4 (sub_18039E0C4.c)
 *     sub_1803AA67C @ 0x1803AA67C (sub_1803AA67C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4988 @ 0x1801F4988 (sub_1801F4988.c)
 */

__int64 __fastcall sub_1802C9528(__int64 a1)
{
  __int64 v2; // rsi

  sub_1801F4988(a1);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066E280;
  *(_QWORD *)(a1 + 16) = off_18066E250;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
