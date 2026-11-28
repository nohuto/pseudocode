/*
 * XREFs of ?IsAppRegistered@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x1804C8820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __fastcall CLockScreenApplicationManagerBase::IsAppRegistered(
        CLockScreenApplicationManagerBase *this,
        LOCK_SCREEN_APPLICATION_CAPABILITIES type,
        const wchar_t *pszUserSid,
        const wchar_t *pszAppId,
        unsigned int *puiOrder)
{
  return CLockScreenApplicationManagerBase::_FindAppOrder(this, type, pszUserSid, pszAppId, puiOrder);
}
