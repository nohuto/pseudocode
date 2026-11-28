/*
 * XREFs of sub_1803CC3F4 @ 0x1803CC3F4
 * Callers:
 *     sub_1803CC160 @ 0x1803CC160 (sub_1803CC160.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1803CC3F4(RTL_SRWLOCK *a1)
{
  char *i; // rbp

  AcquireSRWLockExclusive(a1 + 13);
  for ( i = 0LL; i < a1[15].Ptr; ++i )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1[14].Ptr + (_QWORD)i) + 152LL))(*((_QWORD *)a1[14].Ptr + (_QWORD)i));
  ReleaseSRWLockExclusive(a1 + 13);
}
