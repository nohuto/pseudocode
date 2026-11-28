/*
 * XREFs of sub_180402D00 @ 0x180402D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C34 @ 0x180006C34 (sub_180006C34.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180402D00(__int64 a1, int a2, __int64 a3)
{
  int v5; // eax
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  SRWLock[1] = (PSRWLOCK)-2LL;
  if ( a2 == 13 || a2 == 1 )
  {
    v9 = 0LL;
    sub_1800D4648((RTL_SRWLOCK *)(a1 + 88), SRWLock);
    sub_180006C34(&v9, (__int64 *)(a1 + 56));
    if ( SRWLock[0] )
      ReleaseSRWLockShared(SRWLock[0]);
    if ( v9 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, a3);
      if ( v5 < 0 )
        sub_180145174(
          (int)retaddr,
          146,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v5);
    }
    sub_1800CA7D0(&v9);
  }
  return 0LL;
}
