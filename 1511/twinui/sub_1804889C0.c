/*
 * XREFs of sub_1804889C0 @ 0x1804889C0
 * Callers:
 *     sub_180488954 @ 0x180488954 (sub_180488954.c)
 *     sub_1804891E0 @ 0x1804891E0 (sub_1804891E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1804889C0(__int64 a1, __int64 *a2)
{
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    sub_180008184(a2);
    (***(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 8))(*(_QWORD *)(a1 + 8), dword_1806CC680, a2);
  }
  return a2;
}
