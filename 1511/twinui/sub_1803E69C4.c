/*
 * XREFs of sub_1803E69C4 @ 0x1803E69C4
 * Callers:
 *     sub_1803E6AF0 @ 0x1803E6AF0 (sub_1803E6AF0.c)
 *     sub_1803E7040 @ 0x1803E7040 (sub_1803E7040.c)
 *     sub_1803E7060 @ 0x1803E7060 (sub_1803E7060.c)
 *     sub_1803E7080 @ 0x1803E7080 (sub_1803E7080.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E69C4(__int64 a1, void (__fastcall *a2)(_QWORD, __int64, __int64), __int64 a3, __int64 a4)
{
  if ( *(_QWORD *)(a1 + 16) )
    a2(*(_QWORD *)(a1 + 16), a3, a4);
  return 0LL;
}
