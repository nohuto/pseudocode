/*
 * XREFs of _std::vector_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData___::_Insert_n_::_1_::catch$2 @ 0x1802848A3
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x18018133C (-_Destroy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 */

void __fastcall __noreturn std::vector_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData___::_Insert_n_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  int v2; // r14d
  void **v3; // rbx
  __int64 v4; // rsi
  void **v5; // rdi
  void **v6; // r15

  v2 = *(_DWORD *)(a2 + 48);
  v3 = *(void ***)(a2 + 64);
  v4 = *(_QWORD *)(a2 + 56);
  if ( v2 > 1 )
  {
    v5 = *(void ***)(a2 + 64);
    v6 = &v3[22 * v4];
    if ( v3 != v6 )
    {
      do
      {
        LockTdlHelper::LockScreenAppData::~LockScreenAppData(v5);
        v5 += 22;
      }
      while ( v5 != v6 );
    }
  }
  if ( v2 > 0 )
    std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(a1, &v3[22 * v4], &v3[22 * v4 + 22]);
  operator delete(v3);
  throw;
}
