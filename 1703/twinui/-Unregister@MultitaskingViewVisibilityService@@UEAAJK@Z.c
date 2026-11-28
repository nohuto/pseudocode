/*
 * XREFs of ?Unregister@MultitaskingViewVisibilityService@@UEAAJK@Z @ 0x180314270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MultitaskingViewVisibilityService::Unregister(
        MultitaskingViewVisibilityService *this,
        unsigned int dwCookie)
{
  return CGITRegistrationList::Unregister(&this->m_eventListeners, dwCookie);
}
