/*
 * XREFs of ?ObservedKeyDown@CSoftLandingExperienceManager@@UEAAJI@Z @ 0x1800CDD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::ObservedKeyDown(CSoftLandingExperienceManager *this, unsigned int vk)
{
  *(_DWORD *)&this->_shellReady = vk;
  return 0LL;
}
