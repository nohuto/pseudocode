/*
 * XREFs of ??1LockTdlHelper@@QEAA@XZ @ 0x1802382F0
 * Callers:
 *     ??1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1800133DC (--1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801715D0 (--_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXXZ @ 0x180158620 (-_Tidy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 */

void __fastcall LockTdlHelper::~LockTdlHelper(LockTdlHelper *this)
{
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)this + 80);
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)this + 56);
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)this + 32);
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)this + 8);
}
