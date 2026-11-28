/*
 * XREFs of sub_1804F838C @ 0x1804F838C
 * Callers:
 *     sub_1804F3F44 @ 0x1804F3F44 (sub_1804F3F44.c)
 *     sub_1804F42F8 @ 0x1804F42F8 (sub_1804F42F8.c)
 *     sub_1804F5060 @ 0x1804F5060 (sub_1804F5060.c)
 *     sub_1804F7958 @ 0x1804F7958 (sub_1804F7958.c)
 *     sub_1804F7AAC @ 0x1804F7AAC (sub_1804F7AAC.c)
 * Callees:
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F838C(__int64 a1, unsigned int a2)
{
  RTL_SRWLOCK *v4; // rcx
  bool v5; // bl
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800E1820((RTL_SRWLOCK *)(a1 + 288), &SRWLock);
  v4 = SRWLock;
  v5 = *(_DWORD *)(a1 + 256) != a2;
  *(_DWORD *)(a1 + 256) = a2;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( !v5 )
    return 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 184) + 32LL))(*(_QWORD *)(a1 + 184), a2);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 1045, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v6);
  return v7;
}
