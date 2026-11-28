/*
 * XREFs of ??1LockTdlHelper@@QEAA@XZ @ 0x1802D3DDC
 * Callers:
 *     ??1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1800153C8 (--1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801A5980 (--_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x1802D6A90 (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 *     _LockTdlHelper::MigrateLockScreenDefaults_::_1_::dtor$5 @ 0x1802D6FEB (_LockTdlHelper--MigrateLockScreenDefaults_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXXZ @ 0x18018DF58 (-_Tidy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 */

void __fastcall LockTdlHelper::~LockTdlHelper(LockTdlHelper *this)
{
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)this + 80);
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)this + 56);
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)this + 32);
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)this + 8);
}
