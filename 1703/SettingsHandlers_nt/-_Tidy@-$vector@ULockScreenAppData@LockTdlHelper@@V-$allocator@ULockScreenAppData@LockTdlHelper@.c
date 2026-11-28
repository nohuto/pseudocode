/*
 * XREFs of ?_Tidy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXXZ @ 0x180181370
 * Callers:
 *     _std::vector_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData___::vector_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData____::_1_::catch$0 @ 0x18017F761 (_std--vector_LockTdlHelper--LockScreenAppData_std--allocator_LockTdlHelper--LockScreenAppData___.c)
 *     ??1?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA@XZ @ 0x18017FA1C (--1-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@@@st.c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x180180510 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ??1LockTdlHelper@@QEAA@XZ @ 0x18027F650 (--1LockTdlHelper@@QEAA@XZ.c)
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x18028248C (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 */

void __fastcall std::vector<LockTdlHelper::LockScreenAppData>::_Tidy(__int64 a1)
{
  void **v1; // rdi
  void **v3; // rsi

  v1 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(void ***)(a1 + 8);
    while ( v1 != v3 )
    {
      LockTdlHelper::LockScreenAppData::~LockScreenAppData(v1);
      v1 += 22;
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
