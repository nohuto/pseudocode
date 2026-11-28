/*
 * XREFs of ?get_IsSetByGroupPolicy@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180158910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::get_IsSetByGroupPolicy(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        CHAR *a2)
{
  *a2 = SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications, a2);
  return 0LL;
}
