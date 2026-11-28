/*
 * XREFs of sub_18009D900 @ 0x18009D900
 * Callers:
 *     sub_1800FA0B0 @ 0x1800FA0B0 (sub_1800FA0B0.c)
 * Callees:
 *     sub_18009DB30 @ 0x18009DB30 (sub_18009DB30.c)
 *     sub_1800BF500 @ 0x1800BF500 (sub_1800BF500.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009D900(__int64 a1)
{
  void (__fastcall *v2)(_QWORD, PSRWLOCK *); // rdi
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(void (__fastcall **)(_QWORD, PSRWLOCK *))(**(_QWORD **)(a1 + 40) + 24LL);
  if ( (char *)v2 == (char *)sub_1800BF500 )
    sub_1800BF500(*(_QWORD *)(a1 + 40), &SRWLock);
  else
    v2(*(_QWORD *)(a1 + 40), &SRWLock);
  v3 = sub_18009DB30(a1 + 48);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(
      retaddr,
      57LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (unsigned int)v3);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v4;
}
