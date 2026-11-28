/*
 * XREFs of ?UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z @ 0x1802D30B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::UnregisterForIHMChanges(CInputHostLayout *this, unsigned int dwCookie)
{
  return CGITRegistrationList::Unregister((CGITRegistrationList *)&this->_rgPublish, dwCookie);
}
