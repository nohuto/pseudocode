/*
 * XREFs of sub_1802BF2AC @ 0x1802BF2AC
 * Callers:
 *     sub_1802C3A34 @ 0x1802C3A34 (sub_1802C3A34.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD **__fastcall sub_1802BF2AC(_QWORD **a1)
{
  __int64 v1; // rbp

  v1 = 0LL;
  for ( *a1 = off_18066D788; (unsigned int)v1 < *((_DWORD *)a1 + 3); v1 = (unsigned int)(v1 + 1) )
    (*(void (__fastcall **)(_QWORD *))(*a1[v1 + 2] + 16LL))(a1[v1 + 2]);
  operator delete(a1);
  return a1;
}
