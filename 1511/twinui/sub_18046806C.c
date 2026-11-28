/*
 * XREFs of sub_18046806C @ 0x18046806C
 * Callers:
 *     sub_180467E0C @ 0x180467E0C (sub_180467E0C.c)
 *     sub_180467F74 @ 0x180467F74 (sub_180467F74.c)
 * Callees:
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_1801E2750 @ 0x1801E2750 (sub_1801E2750.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046806C(RTL_SRWLOCK *a1, _QWORD *a2)
{
  _QWORD *Ptr; // rcx
  unsigned int v5; // ebx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  sub_1801E2750(&SRWLock, a1 + 7);
  Ptr = a1[6].Ptr;
  if ( Ptr )
    v5 = sub_1800D330C(Ptr + 2, (__int64)&stru_180623158, a2);
  else
    v5 = -2147467259;
  ReleaseSRWLockShared(SRWLock);
  return v5;
}
