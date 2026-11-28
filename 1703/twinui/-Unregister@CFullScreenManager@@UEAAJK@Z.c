/*
 * XREFs of ?Unregister@CFullScreenManager@@UEAAJK@Z @ 0x180282C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFullScreenManager::Unregister(CSyncIAMEventHandler *this, unsigned int dwCookie)
{
  return CGITRegistrationList::Unregister((CGITRegistrationList *)&this->_rgPublish, dwCookie);
}
