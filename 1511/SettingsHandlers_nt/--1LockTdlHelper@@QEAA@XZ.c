/*
 * XREFs of ??1LockTdlHelper@@QEAA@XZ @ 0x180267A14
 * Callers:
 *     ??1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x18000A860 (--1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180179BD0 (--_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x18026A664 (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 *     _LockTdlHelper::MigrateLockScreenDefaults_::_1_::dtor$5 @ 0x18026ABBA (_LockTdlHelper--MigrateLockScreenDefaults_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXXZ @ 0x18015EBBC (-_Tidy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 */

void __fastcall LockTdlHelper::~LockTdlHelper(LockTdlHelper *this)
{
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)this + 80);
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)this + 56);
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)this + 32);
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)this + 8);
}
