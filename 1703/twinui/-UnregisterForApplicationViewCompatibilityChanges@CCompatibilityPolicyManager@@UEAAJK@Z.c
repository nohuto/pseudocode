/*
 * XREFs of ?UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z @ 0x1803CB890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompatibilityPolicyManager::UnregisterForApplicationViewCompatibilityChanges(
        EDPNotificationHost *this,
        unsigned int cookie)
{
  return CGITRegistrationList::Unregister((CGITRegistrationList *)&this->_rgPublish._celem, cookie);
}
