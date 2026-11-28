/*
 * XREFs of sub_1803D6F90 @ 0x1803D6F90
 * Callers:
 *     sub_1803D7C20 @ 0x1803D7C20 (sub_1803D7C20.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 *     sub_1803D3CF0 @ 0x1803D3CF0 (sub_1803D3CF0.c)
 *     sub_1803D6DC0 @ 0x1803D6DC0 (sub_1803D6DC0.c)
 *     sub_1803D8390 @ 0x1803D8390 (sub_1803D8390.c)
 *     sub_1803D8B70 @ 0x1803D8B70 (sub_1803D8B70.c)
 */

__int64 __fastcall sub_1803D6F90(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  unsigned int v5; // ebp
  RTL_SRWLOCK *v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rbx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  sub_1803D6DC0((RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(a1 + 8) + 4LL) + a1 + 8));
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v12 = 0LL;
  sub_1803D8390(*(int *)(v4 + 4) + a1 + 8, &SRWLock);
  if ( *(_QWORD *)(a1 + 16) == a2 )
  {
    sub_180008184((__int64 *)(a1 + 16));
    sub_180006C98(&v12, (__int64 *)(a1 + 24));
    v6 = SRWLock;
    ++*(_DWORD *)(a1 + 32);
    ReleaseSRWLockExclusive(v6);
    v7 = v12;
    if ( v12 )
    {
      LODWORD(SRWLock) = 2;
      sub_1803D3CF0(&v13, (unsigned int *)&SRWLock);
      v8 = v13;
      if ( v13 )
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 72LL))(v7, a1, v13);
      else
        sub_1801E60AC((int)retaddr, 558, (int)"internal\\shell\\inc\\chaininghelpers.h", 0x8007000E);
      if ( v8 )
        sub_1803D8B70(v8);
    }
  }
  else
  {
    v5 = -2147483636;
    sub_1800E45D0((int)retaddr, 537, (int)"internal\\shell\\inc\\chaininghelpers.h", -2147483636);
    ReleaseSRWLockExclusive(SRWLock);
  }
  sub_180008184(&v12);
  return v5;
}
