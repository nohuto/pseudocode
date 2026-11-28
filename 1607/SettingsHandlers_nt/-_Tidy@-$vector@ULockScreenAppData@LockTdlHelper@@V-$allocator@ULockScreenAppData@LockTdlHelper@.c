/*
 * XREFs of ?_Tidy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXXZ @ 0x18018DF58
 * Callers:
 *     _std::vector_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData___::vector_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData____::_1_::catch$0 @ 0x18018C3C5 (_std--vector_LockTdlHelper--LockScreenAppData_std--allocator_LockTdlHelper--LockScreenAppData___.c)
 *     ??1?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA@XZ @ 0x18018C694 (--1-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@@@st.c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18018D108 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ??1LockTdlHelper@@QEAA@XZ @ 0x1802D3DDC (--1LockTdlHelper@@QEAA@XZ.c)
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x1802D6A90 (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x18018DF1C (-_Destroy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 */

void __fastcall std::vector<LockTdlHelper::LockScreenAppData>::_Tidy(__int64 a1)
{
  if ( *(_QWORD *)a1 )
  {
    std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
      a1,
      *(LockTdlHelper::LockScreenAppData **)a1,
      *(LockTdlHelper::LockScreenAppData **)(a1 + 8));
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
