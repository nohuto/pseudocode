/*
 * XREFs of ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18016F1FC
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180174BE0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x180174A44 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180175E3C (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 *     McTemplateU0zqj @ 0x180176F90 (McTemplateU0zqj.c)
 *     McTemplateU0zqjq @ 0x180177034 (McTemplateU0zqjq.c)
 *     ?GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180477154 (-GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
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
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqj(
        (_MCGEN_TRACE_CONTEXT *)this->_pError,
        v10,
        pszAppId,
        this->_pError->hr,
        &this->_pError->guidPopupId);
    StartMessagePump();
    *pDismissMethod = this->_dismissMethod;
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqjq(
        (_MCGEN_TRACE_CONTEXT *)&this->_pError->guidPopupId,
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
