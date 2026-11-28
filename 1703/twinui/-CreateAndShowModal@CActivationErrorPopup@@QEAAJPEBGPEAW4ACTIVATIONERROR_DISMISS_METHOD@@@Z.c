/*
 * XREFs of ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180197C7C
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18019D270 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_MET.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x18019D1D0 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x18019DC40 (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 *     Template_zqj @ 0x18019E568 (Template_zqj.c)
 *     Template_zqjq @ 0x18019E610 (Template_zqjq.c)
 *     ?GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1804AE6D4 (-GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

HRESULT __fastcall CActivationErrorPopup::CreateAndShowModal(
        CActivationErrorPopup *this,
        const wchar_t *pszAppId,
        ACTIVATIONERROR_DISMISS_METHOD *pDismissMethod)
{
  bool v6; // al
  const wchar_t *v7; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszAppName; // rcx
  HRESULT result; // eax
  const _EVENT_DESCRIPTOR *v10; // rdx
  const ACTIVATIONERROR *pError; // rcx

  *pDismissMethod = AEDM_UNKNOWN;
  if ( pszAppId )
  {
    v6 = IsCodeIntegrityError(this->_pError->hr);
    p_spszAppName = &this->_spszAppName;
    if ( v6 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        p_spszAppName,
        v7,
        0xFFFFFFFFFFFFFFFFuLL);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(p_spszAppName);
      this->_spszAppName._cchStringData = -1LL;
      this->_spszAppName._cchStringDataCapacity = -1LL;
      GetNormalDisplayNameFromAppId(pszAppId, &this->_spszAppName._pszStringData);
    }
  }
  result = CActivationErrorPopup::_CreateAndFillPopup(this);
  if ( result >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      Template_zqj((unsigned __int64)this->_pError, v10, pszAppId, this->_pError->hr, &this->_pError->guidPopupId);
    StartMessagePump();
    *pDismissMethod = this->_dismissMethod;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      Template_zqjq(
        (unsigned __int64)&this->_pError->guidPopupId,
        (const _EVENT_DESCRIPTOR *)this->_pError,
        pszAppId,
        this->_pError->hr,
        &this->_pError->guidPopupId,
        this->_dismissMethod);
    pError = this->_pError;
    result = pError->hrAction;
    if ( !result || this->_dismissMethod != AEDM_ACTION )
    {
      result = pError->hrSecondaryButton;
      if ( !result || this->_dismissMethod != AEDM_SECONDARYBUTTON )
        return 2556505;
    }
  }
  return result;
}
