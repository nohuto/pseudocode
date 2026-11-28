/*
 * XREFs of sub_18048DF44 @ 0x18048DF44
 * Callers:
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 * Callees:
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18048DF44(__int64 a1, _QWORD *a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  sub_1800C9CA4(&v4, (RTL_SRWLOCK *)a1);
  if ( *(_QWORD *)(a1 + 8) )
    (***(void (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(a1 + 8))(*(_QWORD *)(a1 + 8), dword_1805EED70, a2);
  ReleaseSRWLockExclusive(v4);
}
