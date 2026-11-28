/*
 * XREFs of ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x18018133C
 * Callers:
 *     _std::vector_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData___::_Insert_n_::_1_::catch$2 @ 0x1802848A3 (_std--vector_LockTdlHelper--LockScreenAppData_std--allocator_LockTdlHelper--LockScr_ea_1802848A3.c)
 *     _std::vector_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData___::_Insert_n_::_1_::catch$3 @ 0x180284930 (_std--vector_LockTdlHelper--LockScreenAppData_std--allocator_LockTdlHelper--LockScr_ea_180284930.c)
 * Callees:
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 */

void __fastcall std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(__int64 a1, void **a2, void **a3)
{
  void **v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      LockTdlHelper::LockScreenAppData::~LockScreenAppData(v4);
      v4 += 22;
    }
    while ( v4 != a3 );
  }
}
